#include <bits/stdc++.h>
using namespace std;

#define ll long long

int bfs(vector<vector<int>>& edges, int u) {
    vector<bool> vis(10000,0);
    vis[u] = 1;
    int max_dist = 0;
    queue<pair<int,int>> q;
    q.push({u, 0});
    while (!q.empty()) {
        pair<int,int> cur = q.front();
        max_dist = max(max_dist, cur.second);
        q.pop();
        for (auto x : edges[cur.first]) {
            if (!vis[x]) {
                vis[x] = 1;
                q.push({x, cur.second + 1});
            }
        }
    }
    return max_dist;
}

vector<int> bfs_dist(vector<vector<int>>& edges, int u, int dist) {
    vector<bool> vis(10000,0);
    vis[u] = 1;
    vector<int> sol;
    queue<pair<int,int>> q;
    q.push({u, 0});
    while (!q.empty()) {
        pair<int,int> cur = q.front();
        if (cur.second == dist) sol.push_back(cur.first);
        q.pop();
        for (auto x : edges[cur.first]) {
            if (!vis[x]) {
                vis[x] = 1;
                q.push({x, cur.second + 1});
            }
        }
    }
    return sol;
}

int bfs_adj(vector<vector<int>>& edges, vector<int> corners, int u) {
    vector<bool> vis(10000,0);
    vis[u] = 1;
    queue<pair<int,int>> q;
    q.push({u, 0});
    while (!q.empty()) {
        pair<int,int> cur = q.front();
        for (auto x : corners) {
            if (x == cur.first && x != u) return x;
        }
        q.pop();
        for (auto x : edges[cur.first]) {
            if (!vis[x]) {
                vis[x] = 1;
                q.push({x, cur.second + 1});
            }
        }
    }
    return -1;
}

void bfs_fill(vector<vector<int>>& edges, vector<int>& dists, int u) {
    dists[u] = 0;
    vector<bool> vis(10000,0);
    vis[u] = 1;
    queue<pair<int,int>> q;
    q.push({u, 0});
    while (!q.empty()) {
        pair<int,int> cur = q.front();
        q.pop();
        dists[cur.first] = cur.second;
        for (auto x : edges[cur.first]) {
            if (!vis[x]) {
                vis[x] = 1;
                q.push({x, cur.second + 1});
            }
        }
    }
    return;
}

pair<int,int> transform(pair<int,int> temp, int mode) {
    // 4 rotations and each with one reflection so 8.
    int r = temp.first;
    int c = temp.second;
    if (mode == 0) return temp;
    else if (mode == 1) return {r, -c};
    else if (mode == 2) return {-r, c};
    else if (mode == 3) return {-r, -c};
    else if (mode == 4) return {c, r};
    else if (mode == 5) return {-c, r};
    else if (mode == 6) return {c, -r};
    else if (mode == 7) return {-c, -r};
    return {0, 0};
}

int main() {
    // Making of the graph by parsing the input.

    vector<vector<int>> edges(10000);
    string s;
    vector<bool> vis(10000, 0);
    while (cin>>s) {
        int u;
        string temp = "";
        int i = 0;
        while (s[i] != '-') {
            temp += s[i];
            i++;
        }
        u = stoi(temp);
        vis[u] = 1;
        i++;
        temp = "";
        while (i < s.size()) {
            if (s[i] == ',') {
                edges[u].push_back(stoi(temp));
                edges[stoi(temp)].push_back(u);
                vis[stoi(temp)] = 1;
                temp = "";
            } else {
                temp+=s[i];
            }
            i++;
        }
        edges[u].push_back(stoi(temp));
        edges[stoi(temp)].push_back(u);
        vis[stoi(temp)] = 1;
    }


    int cur_cnt = INT_MAX;
    int ans = -1;
    for (int i = 0; i < 10000; ++i) {
        if (!vis[i]) continue;
        int dist = bfs(edges, i);
        if (dist < cur_cnt) {
            cur_cnt = dist;
            ans = i;
        }
    }
    
    // ans = the center
    // cur_cnt + 1 = length of the square

    // getting the corners
    vector<int> corners = bfs_dist(edges, ans, cur_cnt);

    // to get the adjacent corners 
    int corner_1 = corners[0];
    int corner_2 = bfs_adj(edges, corners, corner_1);

    int N = cur_cnt+1;

    vector<int> dists_1(10000, -1);
    vector<int> dists_2(10000, -1);

    vector<pair<int,int>> temp_coords(10000, {0, 0});

    bfs_fill(edges, dists_1, corner_1);
    bfs_fill(edges, dists_2, corner_2);

    for (int u = 0; u < 10000; ++u) {
        if (!vis[u]) continue;
        int r = (dists_1[u] + dists_2[u] - cur_cnt) / 2;
        int c = dists_1[u] - r;
        temp_coords[u] = {r, c};
    }

    // centering about the center.
    for (int i = 0; i < 10000; ++i) {
        if (!vis[i]) continue;
        temp_coords[i].first -= (cur_cnt/2);
        temp_coords[i].second -= (cur_cnt/2);
    }

    int x_1 = 47;
    int y_1 = 30;
    int x_2 = 29;
    int y_2 = 59;
    int x_3 = 56;
    int y_3 = 35;

    for (int i = 0; i < 8; ++i) {
        auto [temp_x1, temp_y1] = transform(temp_coords[1], i);
        auto [temp_x2, temp_y2] = transform(temp_coords[2], i);
        auto [temp_x3, temp_y3] = transform(temp_coords[3], i);

        pair<int,int> sol = transform(temp_coords[2026], i);

        int diff_x, diff_y;
        diff_x = temp_x1 - x_1;
        diff_y = temp_y1 - y_1;

        if (temp_x2 - diff_x != x_2) continue;
        if (temp_x3 - diff_x != x_3) continue;
        if (temp_y2 - diff_y != y_2) continue;
        if (temp_y3 - diff_y != y_3) continue;

        cout<<sol.first - diff_x <<" "<<sol.second - diff_y<<endl;
    }

    return 0;
}