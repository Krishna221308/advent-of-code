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
            for (int k = j + 1; k < m; ++k) {
                if (grid[i][k] != '#') continue;
                int diff = k - j;
                if (i < diff) continue;
                if (grid[i-diff][j] == '#' && grid[i-diff][k] == '#') ans++; 
            }
        }
    }

    cout<<ans<<endl;
    return 0;
}