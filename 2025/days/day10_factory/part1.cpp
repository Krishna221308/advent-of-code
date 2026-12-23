#include <bits/stdc++.h>
using namespace std;

#define ll long long
int minimum = INT_MAX;

void backtrack(ll target, ll cur, int idx, vector<ll>& vals, int taken) {
    if (cur == target) {
        minimum = min(minimum, taken);
        return;
    }
    if (idx == vals.size()) return;
    backtrack(target, cur, idx+1, vals, taken);
    backtrack(target, cur^vals[idx], idx+1, vals, taken+1);
    return;
}

int solve(string s) {
    string lights = "";
    int pos = 1;
    while (s[pos] != ']') {
        lights+=s[pos];
        pos++;
    }
    pos++;
    pos++;
    ll target = 0;
    for (int i = 0; i < lights.size(); ++i) {
        if (lights[i] == '#') target += (1LL << i);
    }
    vector<ll> vals;
    while (s[pos] != '{') {
        pos++;
        string temp = "";
        ll rtu = 0;
        while (s[pos] != ')') {
            if (s[pos] ==',') {
                rtu += (1LL << stoi(temp));
                temp = "";
            } else {
                temp += s[pos];
            }
            pos++;
        }
        rtu += (1LL << stoi(temp));
        vals.push_back(rtu);
        pos+=2;
    }

    backtrack(target, 0, 0, vals, 0);
    cout<<minimum<<endl;
    return minimum;
}

int main() {
    string s;
    int ans = 0;
    while(getline(cin, s)) {
        ans += solve(s);
        minimum = INT_MAX;
    }
    cout<<ans<<endl;
    return 0;
}