#include <fstream>

using namespace std;

ifstream fin("file.in");
ofstream fout("file.out");

const int nmax = 1000;

int f[nmax][nmax];
pair<int, int> trees[nmax * nmax];
int n, m, tree_count;

void read()
{
    string aux;
    while(fin >> aux) {
        for(int i = 0; i < aux.size(); i++) {
            if(aux[i] == '#') {
                f[n][i] = 1;
                trees[tree_count++] = {n, i};
            }
        }
        n++;
    }
    m = aux.size();
}

void solve()
{
    int res = 0;
    for(int i = 0; i < tree_count; i++) {
        for(int j = i + 1; j < tree_count; j++) {
            int x1 = trees[i].first, y1 = trees[i].second;
            int x2 = trees[j].first, y2 = trees[j].second;
            if(y1 >= y2) continue;
            int x_off = x2 - x1, y_off = y2 - y1;
            if(y1 - x_off >= 0 && x2 + y_off < n &&
                f[x1 + y_off][y1 - x_off] && f[x2 + y_off][y2 - x_off]) {
                res++;
            }
        }
    }
    fout << res;
}

int main()
{
    read();
    solve();

    return 0;
}