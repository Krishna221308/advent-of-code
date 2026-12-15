#include <bits/stdc++.h>
using namespace std;

#define ll long long

int dx[4] = {1,-1,0,0};
int dy[4] = {0,0,1,-1};

ll a_star(vector<string>& grid) {
    int n = grid.size();
    int m = grid[0].size();

    vector<vector<int>> dists(n, vector<int> (m,1e6));
    vector<vector<bool>> vis1(n, vector<bool> (m, 0));

    queue<vector<int>> q;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (grid[i][j] == 'S') {
                q.push({i, j, 0});
                dists[i][j] = 0;
                vis1[i][j] = 1;
            } 
        }
    }

    while (!q.empty()) {
        vector<int> temp = q.front();
        q.pop();
        int x = temp[0];
        int y = temp[1];
        int r = temp[2];

        for (int i = 0; i < 4; ++i) {
            int nr = x + dx[i];
            int nc = y + dy[i];
            if (nr >= 0 && nr < n && nc >= 0 && nc < m) {
                if (!vis1[nr][nc] && grid[nr][nc] != '#') {
                    vis1[nr][nc] = 1;
                    dists[nr][nc] = r+1;
                    q.push({nr, nc, r+1});
                }
            }
        }
    }

    priority_queue<pair<pair<int,int>, set<pair<int,int>>>> pq;

    set<pair<int,int>> init;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (grid[i][j] == '@') init.insert({i,j});
        }
    }

    int temp_h = 0;

    for (auto [x, y] : init) {
        temp_h = max(temp_h, dists[x][y]);
    }

    pq.push({{-temp_h, 0}, init});

    set<set<pair<int,int>>> vis;

    while (!pq.empty()) {
        pair<pair<int,int>, set<pair<int,int>>> cur = pq.top();
        pq.pop();

        int g = cur.first.second;
        set<pair<int,int>> cur_pos = cur.second;

        if (vis.count(cur_pos)) continue;
        vis.insert(cur_pos);

        bool works = 1;
        for (auto [x, y] : cur_pos) {
            if (grid[x][y] != 'S') {
                works = 0;
                break;
            }
        }

        if (works) {
            return g;
        }

        for (int i = 0; i < 4; ++i) {
            int ng = g+1;
            int h_max = 0;
            set<pair<int,int>> new_pos;

            for (auto [x, y] : cur_pos) {
                int nr = x + dx[i];
                int nc = y + dy[i];

                if (nr >= 0 && nc >= 0 && nr < n && nc < m && grid[nr][nc] != '#') {
                    new_pos.insert({nr, nc});
                } else {
                    new_pos.insert({x, y});
                }
            }

            if (vis.count(new_pos)) continue;

            for (auto [x, y] : new_pos) {
                h_max = max(h_max, dists[x][y]);
            }

            pq.push({{-(ng + h_max), ng}, new_pos});
        }
    }

    return 0LL;
}

int main() {
    string s;
    vector<ll> a;
    vector<string> grid;
    while (getline(cin,s)) {
        if (s.empty()) {
            if (!grid.empty()) {
                a.push_back(a_star(grid));
                grid.clear();
            }
        } else {
            grid.push_back(s);
        }
    }
    a.push_back(a_star(grid));

    ll ans = 1;
    for (auto x : a) {
        ans*=x;
    }
    cout<<ans<<endl;

    return 0;
}