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

    int ctr = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (grid[i][j] != '@') continue;
            if (count(grid, i, j) < 4) ctr++;
        }
    }
    cout<<ctr<<endl;

    return 0;
}