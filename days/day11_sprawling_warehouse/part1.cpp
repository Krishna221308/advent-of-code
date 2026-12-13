#include <bits//stdc++.h>
using namespace std;

#define ll long long

ll num(string s) {
    ll ans = 0;
    bool neg = 0;
    for (char x : s) {
        if (x == '-') {
            neg = 1;
            continue;
        } else if (x == '+') {
            neg = 0;
            continue;
        }
        ans *= 10;
        ans += (x - '0');
    }
    if (neg) return ans*(-1);
    return ans;
}

ll solve(vector<string>& temp, ll acc) {
    if (temp[3] == "-") {
        ll n1 = num(temp[2]);
        return n1 - acc;
    } else {
        ll n1 = num(temp[4]);
        return acc + n1;
    }
    return INT_MAX;
}

int main() {
    string s;
    ll acc = 2026;
    while (getline(cin, s)) {
        stringstream ss(s);
        vector<string> temp;

        string x;
        while (ss >> x) {
            temp.push_back(x);
        }

        ll n1, n2;
        bool cond = 0;
        if (temp.size() > 5) cond = 1;
        if (cond) {
            n2 = num(temp[8]);
            if (temp[7] == ">") {
                if (acc > n2) {
                    acc = solve(temp, acc);
                }
                else {
                    continue;
                }
            } else {
                if (acc < n2) {
                    acc = solve(temp, acc);
                } else {
                    continue;
                }
            }
        } else {
            acc = solve(temp, acc);
        }
    }

    cout<<acc<<endl;

    return 0;
}