#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    string s;
    cin>>s;
    unordered_map<char,int> mpp;

    mpp['r'] = 0;
    mpp['o'] = 1;
    mpp['y'] = 2;
    mpp['g'] = 3;
    mpp['b'] = 4;
    mpp['v'] = 5;

    char cur = 'r';

    ll ans = 0;
    for (char x : s) {
        if (cur == x) ans+=6;
        else ans += ((mpp[x] - mpp[cur] + 6)%6);
        cur = x;
        
    }
    cout<<ans<<endl;
    return 0;
}