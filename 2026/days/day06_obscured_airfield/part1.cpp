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
        u = stoi(s);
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
    cout<<ans<<endl;
    return 0;
}