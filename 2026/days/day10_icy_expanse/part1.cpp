#include <bits/stdc++.h>
using namespace std;

#define ll long long

int dx[4] = {1,-1,0,0};
int dy[4] = {0,0,1,-1};

ll solve(vector<string>& grid) {
    int n = grid.size();
    int m = grid[0].size();

    queue<vector<int>> q;   // id, x, y, dist.
    vector<int> dists;

    ll sum = 0;

    int iter = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (grid[i][j] == '@') {
                q.push({iter, i, j, 0});
                dists.push_back(0);
                iter++;
            }
        }
    }

    vector<vector<vector<bool>>> vis(n, vector<vector<bool>> (m, vector<bool> (dists.size(), 0)));

    iter = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (grid[i][j] == '@') {
                vis[i][j][iter] = 1;
                iter++;
            }
        }
    }

    while (!q.empty()) {
        vector<int> temp = q.front();
        q.pop();
        if (dists[temp[0]] != 0) continue;
        int id = temp[0];
        int x = temp[1];
        int y = temp[2];
        int r = temp[3];
        if (grid[x][y] == 'S') {
            dists[id] = r;
            continue;
        }
        for (int i = 0; i < 4; ++i) {
            int nr = x + dx[i];
            int nc = y + dy[i];
            if (nr >= 0 && nr < n && nc >= 0 && nc < m) {
                if (!vis[nr][nc][id] && grid[nr][nc] != '#') {
                    vis[nr][nc][id] = 1;
                    q.push({id,nr,nc,r+1});
                }
            }
        }
    }
    for (auto x : dists) {
        sum+=x;
    }
    return sum;
}

int main() {
    string s;
    vector<ll> a;
    vector<string> grid;
    while (getline(cin,s)) {
        if (s.empty()) {
            if (!grid.empty()) {
                a.push_back(solve(grid));
                grid.clear();
            }
        } else {
            grid.push_back(s);
        }
    }
    a.push_back(solve(grid));

    ll ans = 1;
    for (auto x : a) {
        ans*=x;
    }
    cout<<ans<<endl;

    return 0;
}