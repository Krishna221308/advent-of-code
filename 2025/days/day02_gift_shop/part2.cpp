#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main () {
    string s;
    cin>>s;
    s+=',';
    int i = 0;
    ll max_num = 0;
    vector<pair<ll,ll>> intervals;
    while (i < s.size()) {
        if (1) {
            ll u,v;
            string temp = "";
            while (s[i] != '-') {
                temp += s[i];
                i++;
            }  
            i++; 
            u = stoll(temp);
            temp = "";
            while (s[i] != ',') {
                temp += s[i];
                i++;
            }
            v = stoll(temp);
            i++;
            intervals.push_back({u,v});
            max_num = max(max_num, v);
        }
    }

    ll ans = 0;

    ll cur_multiplier = 10;
    unordered_map<ll,bool> mpp;
    for (ll i = 1; i <= max_num; ++i) {
        if (i >= cur_multiplier) cur_multiplier*=10;
        ll check_num = i*(1 + cur_multiplier);
        if (check_num > max_num) break;
        while (check_num <= max_num) {
            for (auto [x, y] : intervals) {
                if (check_num <= y && check_num >= x) {
                    if (mpp[check_num]) continue;
                    ans += check_num;
                    mpp[check_num] = 1;
                }
            }
            check_num *= cur_multiplier;
            check_num += i;
        }
    }
    cout<<ans<<endl;

    return 0;
}