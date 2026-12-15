#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll num(ll a, ll b) {
    return 10*a + b;
}

ll mult(ll a, ll b) {
    return a*b;
}

ll divi(int a, int b) {
    ll ans = a/b;
    return ans;
}

ll transf(ll a, ll l, ll r){
    if (a == 0) {
        if (l == 0) return r;
    }
    ll power = 1LL;
    ll ans = 0;
    while (a) {
        int k = a%10;
        if (k == l) k = r;
        ans += k*power;
        a/=10;
        power*=10;
    }
    return ans;
}

ll oct(ll a) {
    int power = 1;
    ll ans = 0;
    while (a) {
        int k = a%8;
        ans += (k*power);
        a/=8;
        power*=10;
    }
    return ans;
}

ll bksp(ll a) {
    return a/10;
}

ll parse(ll a, string s) {
    int n = s.size();
    if (s[1] == 'o') return oct(a);
    else if (s[1] == 'b') return bksp(a);
    else if (s[1] == '*') return mult(a,s[2]-'0');
    else if (s[1] == '/') return divi(a,s[2]-'0');
    else if (n == 3) return num(a,s[1]-'0');
    else return transf(a,s[1]-'0',s[4]-'0');
}

int main() {
    string s;
    vector<string> instructions;
    while (cin>>s) {
        instructions.push_back(s);
    }

    vector<bool> vis(10000,0);
    int n = instructions.size();
    for (int i = 0; i < n; ++i) {
        int a = parse(0, instructions[i]);
        vis[a] = 1;
        for (int j = 0; j < n; ++j) {
            int b = parse(a, instructions[j]);
            vis[b] = 1;
            for (int k = 0; k < n; ++k) {
                int c = parse(b, instructions[k]);
                vis[c] = 1;
            }
        }
    }

    int ans = 0;
    for (int i = 0; i < 10000; ++i) {
        if (vis[i]) ans += i;
    }

    cout<<ans<<endl;
    return 0;
}