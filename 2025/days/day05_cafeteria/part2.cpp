#include <bits/stdc++.h>
using namespace std;

#define ll long long

vector<pair<ll,ll>> correct(vector<pair<ll,ll>> intervals) {
    vector<pair<ll,ll>> temp;
    pair<ll,ll> cur = intervals[0];
    for (int i = 1; i < intervals.size(); ++i) {
        pair<ll,ll> check = intervals[i];
        if (check.first <= cur.second) {
            cur.second = max(cur.second, check.second);
        } else {
            temp.push_back(cur);
            cur = check;
        }
    }
    return temp;
}

int main() {
    vector<pair<ll,ll>> intervals;
    string s;
    while (getline(cin, s)){
        if (s.empty()) break;
        string temp = "";
        int i = 0;
        while (s[i] != '-') {
            temp += s[i];
            i++;
        }
        i++;
        ll u = stoll(temp);
        temp = "";
        while (i < s.size()) {
            temp += s[i];
            i++;
        }
        intervals.push_back({u, stoll(temp)});
    }

    sort(intervals.begin(), intervals.end());
    intervals.push_back({1e18, 1e18});

    intervals = correct(intervals);

    ll ans = 0;
    for (auto [x, y] : intervals) {
        ans += (y - x + 1);
    }
    cout<<ans<<endl;
    return 0;
}