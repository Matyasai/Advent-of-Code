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
        for(int j = i + 1; j < tree_count && trees[j].first == trees[i].first; j++) {
            int xmin = trees[i].first, ymin = trees[i].second;
            int ymax = trees[j].second;
            int len = ymax - ymin;
            if(xmin + len < n && f[xmin + len][ymin] && f[xmin + len][ymax]) {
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