#include <bits/stdc++.h>
#include <cassert>
using namespace std;

#define ll long long

unordered_map<string, int> mpp;                 //index mapping from string.
#define N 1000                                  //capping the total number of nodes.
vector<vector<int>> edges(N), rev_edges(N);
vector<ll> memo(N, -1);

ll paths(int u, int v,int p) {
    if (p) {
        for (int i = 0; i < N; ++i) memo[i] = -1;
    }
    memo[u] = 0;
    if (u == v) {
        memo[u] = 1;
        return 1;
    }
    for (auto x : edges[u]) {
        if (memo[x] == -1) {
            memo[x] = paths(x, v, 0);
        }
        memo[u] += memo[x];
    } 

    return memo[u];
}

int main() {
    string s;
    int cur_idx = 1;
    vector<string> rev_mappings;
    vector<ll> outdeg(N,0), dp(N, 0);                                     // Outdeg of the original graph.
    while (getline(cin, s)) {
        int pos = 0;
        s += " ";
        string u = "";
        while (s[pos] != ':') {
            u += s[pos];
            pos++;
        }
        pos++;
        pos++;
        if (mpp[u] == 0) {
            mpp[u] = cur_idx;
            assert(cur_idx < N);
            cur_idx++;
            rev_mappings.push_back(u);
        }
        string temp = "";
        while (pos < s.size()) {
            if (s[pos] == ' ') {
                if (mpp[temp] == 0) {
                    mpp[temp] = cur_idx;
                    assert(cur_idx < N);
                    cur_idx++;
                    rev_mappings.push_back(temp);
                }
                edges[mpp[u]].push_back(mpp[temp]);
                outdeg[mpp[u]]++;
                rev_edges[mpp[temp]].push_back(mpp[u]);
                temp = "";
            } else {
                temp += s[pos];
            }
            pos++;
        }
    }

    ll one = paths(mpp["svr"], mpp["dac"], 1) * paths(mpp["dac"], mpp["fft"], 1) * paths(mpp["fft"], mpp["out"], 1);
    ll two = paths(mpp["svr"], mpp["fft"], 1) * paths(mpp["fft"], mpp["dac"], 1) * paths(mpp["dac"], mpp["out"], 1);
    
    cout<<one + two<<endl;
    return 0;
}