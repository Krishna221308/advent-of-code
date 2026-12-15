#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    string temp;
    cin>>temp;
    unordered_map<char,int> mpp;
    unordered_map<char,int> cnt;
    string s = "";
    for (char x : temp) {
        cnt[x]++;
    }
    
    for (int i = 0; i < cnt['r']; ++i) s+='r';
    for (int i = 0; i < cnt['v']; ++i) s+='v';
    for (int i = 0; i < cnt['b']; ++i) s+='b';
    for (int i = 0; i < cnt['g']; ++i) s+='g';
    for (int i = 0; i < cnt['y']; ++i) s+='y';
    for (int i = 0; i < cnt['o']; ++i) s+='o';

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