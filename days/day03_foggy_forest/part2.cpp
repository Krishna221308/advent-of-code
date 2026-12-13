#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    vector<string> grid;
    string s;
    ll ans = 0;
    while (cin>>s) {
        grid.push_back(s);
    }

    int n = grid.size();
    int m = grid[0].size();

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (grid[i][j] != '#') continue;
            for (int ni = i + 1; ni < n; ni++) {
                for (int nj = 0; nj <= j; ++nj) {
                    if (grid[ni][nj] != '#') continue;
                    int i_diff = ni - i;
                    int j_diff = j - nj;
                    if (j + i_diff >= m) continue;
                    if (ni + j_diff >= n) continue;
                    if (grid[i+j_diff][j+i_diff] == '#' && grid[ni+j_diff][nj+i_diff] == '#') ans++;
                }
            }
        }
    }

    cout<<ans;

    return 0;
}