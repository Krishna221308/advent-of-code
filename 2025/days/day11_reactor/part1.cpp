#include <bits/stdc++.h>
#include <cassert>
using namespace std;

#define ll long long

unordered_map<string, int> mpp;                 //index mapping from string.
#define N 1000                                  //capping the total number of nodes.

int main() {
    string s;
    int cur_idx = 1;
    vector<string> rev_mappings;
    vector<vector<int>> edges(N), rev_edges(N);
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

    queue<int> q;
    for (int i = 1; i < N; ++i) {
        if (outdeg[i] == 0) q.push(i);
    }
    dp[mpp["out"]] = 1;
    bool who = 1;
    while (!q.empty() && who) {
        int cur = q.front();
        q.pop();
        if (rev_mappings[cur - 1] == "you") who = 0;

        for (auto x : rev_edges[cur]) {
            outdeg[x]--;
            if (outdeg[x] == 0) q.push(x);            
        }

        for (auto x : edges[cur]) {
            dp[cur] += dp[x];
        }
    }


    cout<<dp[mpp["you"]]<<endl;
    return 0;
}