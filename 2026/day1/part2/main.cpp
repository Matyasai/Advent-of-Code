#include <fstream>

using namespace std;

ifstream fin("file.in");
ofstream fout("file.out");

int f[2000];

int main()
{
    f[0] = 10000;
    int min1 = 0, min2 = 0, min3 = 0;
    int x;
    while(fin >> x)
        f[x]++;
    for(int i = 1; i < 1000; i++) {
        if(!f[i])
            continue;
        if(f[i] < f[min1]) {
            min3 = min2;
            min2 = min1;
            min1 = i;
        }
        else if(f[i] < f[min2]) {
            min3 = min2;
            min2 = i;
        }
        else if(f[i] < f[min3])
            min3 = i;
    }
    fout << 1ll * min1 * min2 * min3;
    return 0;
}
