#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    string s;
    vector<vector<ll>> coords;
    while (cin>>s){
        ll u,v,w;
        string temp = "";
        int i = 0;
        while (s[i] != ',') {
            temp+=s[i];
            i++;
        }
        u = stoll(temp);
        temp = "";
        i++;
        while (s[i] != ',') {
            temp+=s[i];
            i++;
        }
        v = stoll(temp);
        temp = "";
        i++;
        while (i < s.size()) {
            temp += s[i];
            i++;
        }
        w = stoll(temp);
        coords.push_back({u,v,w});
    }
    int n = coords.size();
    vector<vector<ll>> dists;
    for (int i = 0; i < n; ++i) {
        for (int j = i+1; j < n; ++j) {
            ll d = pow(coords[i][0]-coords[j][0], 2) + pow(coords[i][1]-coords[j][1], 2) + pow(coords[i][2]-coords[j][2], 2);
            dists.push_back({d, i, j});
        }
    }

    sort(dists.begin(), dists.end());

    int last_count = 1;
    vector<int> code(n, -1);
    for (int i = 0; i < 1000; ++i) {
        int u = dists[i][1];
        int v = dists[i][2];
        if (code[u] == -1) {
            if (code[v] == -1) {
                code[u] = last_count;
                code[v] = last_count;
                last_count++;
            } else {
                code[u] = code[v];
            }
        } else {
            if (code[v] == -1) {
                code[v] = code[u];
            } else {
                if (code[u] == code[v]) continue;
                int change_from = code[u];
                for (int j = 0; j < n; ++j) {
                    if (code[j] == change_from) code[j] = code[v];
                }
            }
        }
    }

    priority_queue<pair<int,int>> pq;
    for (int i = 1; i <= last_count; ++i) {
        int val = 0;
        for (int j = 0; j < n; ++j) {
            if (code[j] == i) val++;
        }
        pq.push({val, i});
    }
    ll ans = 1;
    for (int i = 0; i < 3; ++i) {
        pair<int,int> cur = pq.top();
        pq.pop();
        ans *= cur.first;
    }

    cout<<ans<<endl;

    return 0;
}