#include <fstream>
#include <vector>
#include <assert.h>

using namespace std;

ifstream fin("file.in");
ofstream fout("file.out");

vector<int> process_string(string s)
{
    vector<int> res;
    for(int i = 0; i < s.size(); i++) {
        if(s[i] == '?') {
            res.push_back(0);
        }
        else {
            res.push_back(s[i] - 'a' + 1);
        }
    }
    return res;
}

int valid(vector<int> &mask, vector<int> seq, int start)
{
    for(int i = 0; i < mask.size() && i + start < seq.size(); i++) {
        if(mask[i] && seq[i + start] && mask[i] != seq[i + start]) return 0;
        if(!mask[i]) mask[i] = seq[i + start];
    }
    return 1;
}

int solve(vector<int> seq)
{
    for(int i = 1; i <= seq.size(); i++) {
        vector<int> mask(i, 0);
        int ok = 1;
        for(int j = 0; j < seq.size() && ok; j += i) {
            ok = valid(mask, seq, j);
        }
        if(ok) return i;
    }
    return 0;
}

int main()
{
    string s;
    int res = 0;
    while(fin >> s) {
        vector<int> seq = process_string(s);
        int cost = solve(seq);
        assert(cost > 0);
        res += cost;
    }
    fout << res;

    return 0;
}