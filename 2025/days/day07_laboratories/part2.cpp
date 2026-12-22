#include <bits/stdc++.h>
using namespace std;

#define ll long long
ll ans;

vector<ll> prop(string s, vector<ll> cnt, int m) {
    vector<ll> temp(m,0);
    for (int i = 0; i < m; ++i) {
        if (s[i] == '^') {
            if (i > 0) {
                temp[i-1] += cnt[i];
            }
            if (i < m-1) {
                temp[i+1] += cnt[i];
            }
        }else {
            temp[i] += cnt[i];
        }
    }
    return temp;
}

int main() {
    string s;
    vector<string> grid;
    while (getline(cin, s)) {
        grid.push_back(s);
    }
    int n = grid.size();
    int m = grid[0].size();
    vector<ll> cnt(m, 0);
    for (int i = 0; i < m; ++i) {
        if (grid[0][i] == 'S') cnt[i] = 1;
    }
    ans = 0;
    for (int i = 2; i < n; i += 2) {
        cnt = prop(grid[i], cnt, m);
    }

    for (int i = 0; i < m; ++i) ans += cnt[i];

    cout<<ans<<endl;

    return 0;
}