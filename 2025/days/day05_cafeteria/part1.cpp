#include <bits/stdc++.h>
using namespace std;

#define ll long long

bool find(vector<pair<ll,ll>>& intervals, ll a) {
    for (auto [x, y] : intervals) {
        if (x <= a && y >= a) return 1;
    }
    return 0;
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

    int ctr = 0;
    while (getline(cin, s)) {
        ll check = stoll(s);
        ctr += find(intervals, check);
    }

    cout<<ctr<<endl;

    return 0;
}