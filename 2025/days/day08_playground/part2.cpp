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
    ll ans = 1;
    int rem = n;
    int i = 0;
    set<int> st;
    vector<int> code(n, -1);
    while (rem > 0 || st.size() > 1) {
        int u = dists[i][1];
        int v = dists[i][2];
        ans = coords[u][0] * coords[v][0];
        i++;
        if (code[u] == -1) {
            if (code[v] == -1) {
                code[u] = last_count;
                code[v] = last_count;
                st.insert(last_count);
                last_count++;
                rem -= 2;
            } else {
                code[u] = code[v];
                rem--;
            }
        } else {
            if (code[v] == -1) {
                code[v] = code[u];
                rem--;
            } else {
                if (code[u] == code[v]) continue;
                st.erase(code[u]);
                int change_from = code[u];
                for (int j = 0; j < n; ++j) {
                    if (code[j] == change_from) code[j] = code[v];
                }
            }
        }
    }

    cout<<ans<<endl;

    return 0;
}