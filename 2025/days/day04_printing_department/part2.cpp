#include <bits/stdc++.h>
using namespace std;

#define ll long long

int dx[8] = {0,0,1,-1,-1,-1,1,1};
int dy[8] = {1,-1,0,0,1,-1,1,-1};

int count(vector<string>& grid, int i, int j) {
    int cnt = 0;
    int n = grid.size();
    int m = grid[0].size();

    for (int k = 0; k < 8; ++k) {
        int nr = i + dx[k];
        int nc = j + dy[k];
        if (nr >= 0 && nc >= 0 && nr < n && nc < m) {
            if (grid[nr][nc] == '@') cnt++;
        }
    }

    return cnt;
}

int main() {
    vector<string> grid;
    string s;
    while (cin>>s) {
        grid.push_back(s);
    }

    int n = grid.size();
    int m = grid[0].size();
    queue<pair<int,int>> q;
    vector<vector<int>> counter(n, vector<int> (m, -1));
    int ctr = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (grid[i][j] == '@'){
                counter[i][j] = count(grid, i, j);
                if (counter[i][j] < 4) {
                    q.push({i, j}); 
                    counter[i][j] = -1;
                }
            }
        }
    }

    while (!q.empty()) {
        auto [x, y] = q.front();
        q.pop();
        ctr++;
        for (int i = 0; i < 8; ++i) {
            int nr = x + dx[i];
            int nc = y + dy[i];
            if (nr >= 0 && nc >= 0 && nr < n && nc < m) {
                if (counter[nr][nc] == -1) continue;
                if (counter[nr][nc] > 0) counter[nr][nc]--;
                if (counter[nr][nc] < 4) {
                    counter[nr][nc] = -1;
                    q.push({nr, nc});
                }
            }
        }
    }

    cout<<ctr<<endl;

    return 0;
}