#include <bits/stdc++.h>
using namespace std;

#define ll long long 
const ll INF = 1000000000000000000LL;

vector<char> rooms;
vector<vector<string>> rec(128), mun(128);
// 128 ASCII characters.

vector<array<array<ll, 4>, 4>> dp(128);

int N;
int dx[4] = {1,-1,0,0};
int dy[4] = {0,0,1,-1};
/*
L = 0
U = 1
R = 2
D = 3
*/

void bfs(char s) {
    vector<pair<ll, ll>> edges;
    edges.push_back({N/2,0});   // L
    edges.push_back({0,N/2});   // U
    edges.push_back({N/2,N - 1});   // R
    edges.push_back({N - 1,N/2});   // D

    for (int i = 0; i < 4; ++i) {
        vector<vector<ll>> dists(N, vector<ll> (N, INF));
        vector<vector<bool>> vis(N, vector<bool> (N, 0));
        queue<vector<ll>> q;
        vis[edges[i].first][edges[i].second] = 1;
        q.push({edges[i].first, edges[i].second, 0});
        while (!q.empty()) {
            vector<ll> top = q.front();
            q.pop();
            int r = top[0];
            int c = top[1];
            dists[r][c] = top[2];
            for (int j = 0; j < 4; ++j) {
                int nr = r + dx[j];
                int nc = c + dy[j];
                if (nr >= 0 && nc >= 0 && nr < N && nc < N) {
                    if (!vis[nr][nc] && mun[s][nr][nc] == '.') {
                        vis[nr][nc] = 1;
                        q.push({nr, nc, top[2]+1}); 
                    }
                }
            }
        }
        for (int j = 0; j < 4; ++j) {
            dp[s][i][j] = dists[edges[j].first][edges[j].second];
        }
    }
    return;
}

void dijkstra(char s, vector<array<array<ll, 4>, 4>>& next_dp) {
    vector<pair<int, int>> edges = {
        {N / 2, 0},     // L = 0
        {0, N / 2},     // U = 1
        {N / 2, N - 1}, // R = 2
        {N - 1, N / 2}  // D = 3
    };
    int dir_r[4] = {0, -1, 0, 1};
    int dir_c[4] = {-1, 0, 1, 0};

    for (int i = 0; i < 4; ++i) {
        next_dp[s][i].fill(INF);
        vector<vector<array<ll, 4>>> dists(N, vector<array<ll, 4>>(N, {INF, INF, INF, INF}));
        using State = tuple<ll, int, int, int>;
        priority_queue<State, vector<State>, greater<State>> pq;

        int sr = edges[i].first;
        int sc = edges[i].second;
        dists[sr][sc][i] = 0;
        pq.push({0, sr, sc, i});

        while (!pq.empty()) {
            auto [d, r, c, enter_door] = pq.top();
            pq.pop();
            if (d != dists[r][c][enter_door]) continue;

            char sub = rec[s][r][c];
            for (int ex = 0; ex < 4; ++ex) {
                ll w = dp[sub][enter_door][ex];
                if (w >= INF) continue;

                if (r == edges[ex].first && c == edges[ex].second) {
                    next_dp[s][i][ex] = min(next_dp[s][i][ex], d + w);
                }

                int nr = r + dir_r[ex];
                int nc = c + dir_c[ex];
                if (nr >= 0 && nc >= 0 && nr < N && nc < N) {
                    int next_enter = (ex + 2) % 4;
                    if (d + w + 1 < dists[nr][nc][next_enter]) {
                        dists[nr][nc][next_enter] = d + w + 1;
                        pq.push({dists[nr][nc][next_enter], nr, nc, next_enter});
                    }
                }
            }
        }
    }
}

int main() {
    string s;
    while (getline(cin, s)) {
        if (s.empty()) continue;
        char temp = s[6];
        rooms.push_back(temp);
        getline(cin, s);
        while (getline(cin, s)) {
            if (s.empty()) break;
            rec[temp].push_back(s);
        }
        while (getline(cin, s)) {
            if (s.empty()) break;
            mun[temp].push_back(s);
        }
    }

    N = mun[rooms[0]].size();

    for (char ch : rooms) {
        bfs(ch);
    }

    for (int k = 1; k <= 9; ++k) {
        vector<array<array<ll, 4>, 4>> next_dp(128);
        for (char ch : rooms) {
            dijkstra(ch, next_dp);
        }
        dp = move(next_dp);
    }

    cout << dp['T'][0][2] << endl;

    return 0;
}

