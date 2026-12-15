#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll num(string s) {
    ll ans = 0;
    bool neg = 0;
    for (char x : s) {
        if (x == '-') {
            neg = 1;
            continue;
        } else if (x == '+') {
            neg = 0;
            continue;
        }
        ans *= 10;
        ans += (x - '0');
    }
    if (neg) return ans*(-1);
    return ans;
}

vector<pair<ll,ll>> reverse(const vector<pair<ll,ll>>& sol, const vector<string>& s) {
    vector<pair<ll,ll>> ans;
    int n = sol.size();
    if (s.size() > 5) {
        ll n2 = num(s[8]);
        vector<pair<ll,ll>> temp;
        ll n1;
        if (s[3] == "+") {
            n1 = num(s[4]);
            for (int i = 0; i < sol.size(); ++i) {
                temp.push_back({sol[i].first - n1, sol[i].second - n1});
            }
        } else {
            n1 = num(s[2]);
            for (int i = 0; i < sol.size(); ++i) {
                temp.push_back({n1 - sol[i].second, n1 - sol[i].first});
            }
        }

        sort(temp.begin(),temp.end());

        if (s[7] == ">") {
            for (int i = 0; i < n; ++i) {
                if (sol[i].first <= n2) {
                    if (sol[i].second <= n2) ans.push_back(sol[i]);
                    else ans.push_back({sol[i].first, n2});
                }
                if (temp[i].second > n2) {
                    if (temp[i].first > n2) ans.push_back(temp[i]);
                    else ans.push_back({n2+1, temp[i].second});
                }
            }

        } else {
            for (int i = 0; i < n; ++i) {
                if (sol[i].second >= n2) {
                    if (sol[i].first >= n2) ans.push_back(sol[i]);
                    else ans.push_back({n2, sol[i].second});
                }
                if (temp[i].first < n2) {
                    if (temp[i].second < n2) ans.push_back(temp[i]);
                    else ans.push_back({temp[i].first, n2-1});
                }
            }
        }
    } else {
        ll n1;
        if (s[3] == "+") {
            n1 = num(s[4]);
            for (int i = 0; i < sol.size(); ++i) {
                ans.push_back({sol[i].first - n1, sol[i].second - n1});
            }
        } else {
            n1 = num(s[2]);
            for (int i = 0; i < sol.size(); ++i) {
                ans.push_back({n1 - sol[i].second, n1 - sol[i].first});
            }
        }
    }
    return ans;
}

vector<pair<ll,ll>> merge(vector<pair<ll,ll>> sol) {
    sort(sol.begin(), sol.end());
    vector<pair<ll,ll>> merged;
    pair<ll,ll> cur = sol[0];
    for (int i = 1; i < (int)sol.size(); ++i) {
        if (sol[i].first <= cur.second + 1) {
            cur.second = max(cur.second, sol[i].second);
        } else {
            merged.push_back(cur);
            cur = sol[i];
        }
    }
    merged.push_back(cur);
    return merged;
}


int main() {
    string s;
    vector<vector<string>> instructions;
    while (getline(cin, s)) {
        stringstream ss(s);
        vector<string> temp;

        string x;
        while (ss >> x) temp.push_back(x);

        instructions.push_back(temp);
    }

    vector<pair<ll,ll>> sol;
    sol.push_back({2026, 2026});

    for (int i = instructions.size() - 1; i >= 0; --i) {
        sol = reverse(sol, instructions[i]);
        sol = merge(sol);
    }
    
    ll ans = 0;
    for (int i = 0; i < sol.size(); ++i) {
        ans += (sol[i].second - sol[i].first + 1);
    }

    cout<<ans<<endl;
    return 0;
}