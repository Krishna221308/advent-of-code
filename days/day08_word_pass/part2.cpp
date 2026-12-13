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
    ll target = 1e14 + n;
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
    start = 0;
    dist = 1;

    dq.push_back(s[0]);

    ll l=0;
    ll r=1;
    
    cur_len++;

    while (cur_len <= target) {
        dq.push_front(s[r]);
        r++;
        dq.push_front(s[r]);
        r++;
        dq.pop_back();
        l++;
        cur_len+=(dq.size());
    }
    
    ll cur_pos = cur_len + 1 - dq.size();
    while (cur_pos < target) {
        cur_pos++;
        dq.pop_front();
    }

    for (int i = 0; i < len; ++i) {
        cout<<dq.front();
        dq.pop_front();
    }

    return 0;
}