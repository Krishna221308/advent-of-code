#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll check(ll val, int ch) {
    ll temp = 0;
    ll check = 10;

    for (int i = 0; i < 12; ++i) {
        ll a, b;
        b = val%(check/10);
        a = val/check;
        a *= check;
        a += b*10;
        a += ch;
        temp = max(temp, a);
        check*=10;
    }

    return temp;
}

ll find(string s) {
    int n = s.size();
    ll val = 0;

    string temp = "";
    for (int i = 0; i < 12; ++i) temp += s[i];
    val = stoll(temp);
    for (int i = 12; i < n; ++i) {
        val = max(val, check(val, s[i] - '0'));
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