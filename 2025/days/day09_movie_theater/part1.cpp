#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    string s;
    vector<pair<ll,ll>> intervals;
    while (cin>>s) {
        string temp = "";
        int i = 0;
        while (s[i] != ',') {
            temp += s[i];
            i++;
        }
        int u = stoll(temp);
        temp = "";
        i++;
        while (i < s.size()) {
            temp += s[i];
            i++;
        }
        intervals.push_back({u, stoll(temp)});
    }

    ll ans = 0;
    int n = intervals.size();
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            ll area = abs(intervals[i].first - intervals[j].first + 1) * abs(intervals[i].second - intervals[j].second + 1);
            ans = max(ans, area);
        }
    }

    cout<<ans<<endl;

    return 0;
}