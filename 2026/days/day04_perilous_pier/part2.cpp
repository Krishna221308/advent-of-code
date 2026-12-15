#include <bits/stdc++.h>
using namespace std;

#define ll long long

int calc(string s) {
    int n = s.size();
    bool works = 0;
    for (int i = 1; i <= n; ++i) {
        string temp = "";
        works = 1;
        for (int j = 0; j < i; ++j) temp += "?";
        for (int j = 0; j < n; ++j) {
            if (s[j] == '?') continue;
            else {
                if (temp[j%i] == '?') {
                    temp[j%i] = s[j];
                    continue;
                } else if (temp[j%i] != s[j]) {
                    works = 0;
                    break;
                }
            }
        }
        if (works) return i;
    }

    return 0LL;
}

int main() {
    ll ans = 0;
    string temp;
    string s = "";
    while (cin>>temp) {
        s+=temp;
    }
    ans += calc(s);
    cout<<ans<<endl;
    return 0;
}