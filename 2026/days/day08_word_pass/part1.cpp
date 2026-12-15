#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    string label, s;
    ll n, len;
    cin >> label >> s;
    cin >> label >> label >> n;
    cin >> label >> label >> len;
    ll start = 0;
    ll dist = 1;
    deque<char> dq;
    ll cur_len = s.size();

    while (s.size() < 30000000) {
        for (int i = start+dist-1; i >= start; --i) {
            if (i < 0 || i >= s.size()) {
                cerr << "i = " << i << ", size = " << s.size() << '\n';
                return 0;
            }
            s+=s[i];
        }
        start++;
        dist++;
    }

    for (int i = n-1; i < n+len - 1; ++i) cout<<s[i];
    cout<<endl;
    return 0;
}