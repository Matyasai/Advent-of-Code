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

int main()
{
    string s;
    fin >> s;
    int res = 0;
    for(int i = 0; i < s.size(); i++) {
        char x = s[i];
        int prev_pos = res % 6;
        int pos = get_pos(x);
        if(pos <= prev_pos) {
            res += 6 + pos - prev_pos;
        }
        else {
            res += pos - prev_pos;
        }
        
    }
    fout << res;

    return 0;
}