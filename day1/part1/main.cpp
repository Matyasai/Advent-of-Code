#include <fstream>

using namespace std;

ifstream fin("file.in");
ofstream fout("file.out");

int f[2000];

int main()
{
    int max1 = 0, max2 = 0, max3 = 0;
    int x;
    while(fin >> x)
        f[x]++;
    for(int i = 1; i < 1000; i++) {
        if(f[i] > f[max1]) {
            max3 = max2;
            max2 = max1;
            max1 = i;
        }
        else if(f[i] > f[max2]) {
            max3 = max2;
            max2 = i;
        }
        else if(f[i] > f[max3])
            max3 = i;
    }
    fout << 1ll * max1 * max2 * max3;
    return 0;
}
