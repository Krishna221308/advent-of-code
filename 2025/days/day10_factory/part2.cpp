#include <bits/stdc++.h>
using namespace std;

#define ll long long
int minimum = INT_MAX;

void fill_map(unordered_map<ll, vector<pair<vector<int>, int>>>& mpp, vector<vector<int>>& vals, int idx, vector<int>& cur, int cnt, ll parity) {
    if (idx == vals.size()) {
        mpp[parity].push_back({cur, cnt});
    } else {
        ll extra = 0LL;
        for (auto x : vals[idx]) {
            cur[x]++;
            extra += (1LL << x);
        }
        fill_map(mpp, vals, idx+1, cur, cnt+1, parity^extra);
        for (auto x : vals[idx]) {
            cur[x]--;
        }
        fill_map(mpp, vals, idx+1, cur, cnt, parity);
    }
    return;
}

void recur(vector<int>& rhs, unordered_map<ll, vector<pair<vector<int>, int>>>& mpp, int cost, ll mult) {
    if (cost >= minimum) return;
    if (mult > (1LL << 9)) return;

    // check 0
    bool check = 0;
    for (auto x : rhs) {
        if (x) {
            check = 1;
            break;
        }
    }
    if (check == 0) {
        minimum = min(minimum, cost);
    }

    // find the current parity of rhs
    ll parity = 0LL;
    int n = rhs.size();
    for (int i = 0; i < n; ++i) {
        if ((rhs[i] / mult)%2) parity += (1LL << i);
    }

    // go through all the vectors of such parity and recurse but make sure the mult * the vector is strictly <= the remaining rhs
    for (auto x : mpp[parity]) {
        vector<int> cur = x.first;
        ll cur_cost = x.second;
        bool another_check = 1;
        for (int i = 0; i < n; ++i) {
            if (rhs[i] < cur[i]*mult) {
                another_check = 0;
                break;
            }
        }
        if (another_check == 0) continue;
        for (int i = 0; i < n; ++i) {
            rhs[i] -= (cur[i] * mult);
        }
        recur(rhs, mpp, cost + cur_cost*mult, mult*2);
        for (int i = 0; i < n; ++i) {
            rhs[i] += (cur[i] * mult);
        }
    }
    return;
}

int find(vector<vector<int>>& vals, vector<int>& rhs) {
    int m = vals.size();
    int n = rhs.size();
    unordered_map<ll, vector<pair<vector<int>, int>>> mpp;
    vector<int> cur(n, 0);
    fill_map(mpp, vals, 0, cur, 0, 0);

    recur(rhs, mpp, 0, 1);
    return minimum;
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
    vector<vector<int>> vals;
    int idx = 0;
    while (s[pos] != '{') {
        vals.push_back({});
        pos++;
        string temp = "";
        ll rtu = 0;
        while (s[pos] != ')') {
            if (s[pos] ==',') {
                vals[idx].push_back(stoi(temp));
                temp = "";
            } else {
                temp += s[pos];
            }
            pos++;
        }
        vals[idx].push_back(stoi(temp));
        idx++;
        pos+=2;
    }

    vector<int> rhs;
    pos++;
    string temp = "";
    while (s[pos] != '}') {
        if (s[pos] ==',') {
            rhs.push_back(stoi(temp));
            temp = "";
        } else {
            temp += s[pos];
        }
        pos++;
    }
    rhs.push_back(stoi(temp));

    return find(vals, rhs);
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