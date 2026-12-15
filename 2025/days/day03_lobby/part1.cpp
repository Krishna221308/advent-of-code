#include <bits/stdc++.h>
using namespace std;

#define ll long long

int find(string s) {
    int n = s.size();
    int val = 0;
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            int cur = 10*(s[i] - '0') + (s[j] - '0');
            val = max(cur, val);
        }
    }
    return val;
}

int main() {
    string s;
    ll ans = 0;
    while (cin>>s) {
        ans += find(s);
    }
    cout<<ans<<endl;
    return 0;
}