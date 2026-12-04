#include <fstream>

using namespace std;

ifstream fin("file.in");
ofstream fout("file.out");

int get_pos(char x)
{
    if(x == 'r') return 0;
    if(x == 'o') return 1;
    if(x == 'y') return 2;
    if(x == 'g') return 3;
    if(x == 'b') return 4;
    if(x == 'v') return 5;
    return -1;
}

int f[6];

int main()
{
    string s;
    fin >> s;
    for(int i = 0; i < s.size(); i++) {
        char x = s[i];
        f[get_pos(x)]++;
    }
    int res = 0;
    for(int i = 0; i < 6; i++) {
        if(f[i]) {
            res += (f[i] - 1) * 6;
        }
    }
    int prev_pos = 0;
    for(int i = 5; i > 0; i--) {
        if(f[i]) {
            res += 6 - prev_pos + i;
            prev_pos = i;
        }
    }
    fout << res;

    return 0;
}