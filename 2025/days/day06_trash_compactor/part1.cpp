#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll check(vector<vector<int>>& list_num, char op, int j) {
    ll ans;
    if (op == '+') {
        ans = 0;
        for (int i = 0; i < list_num.size(); ++i) {
            ans += list_num[i][j];
        }
    } else {
        ans = 1;
        for (int i = 0; i < list_num.size(); ++i) {
            ans *= list_num[i][j];
        }
    }
    return ans;
}

int main() {
    vector<vector<int>> list_num;
    vector<char> ops;
    int ctr = 0;
    string s;
    while (getline(cin, s)){
        if (s[0] != '+' && s[0] != '*') {
            list_num.push_back({});
            string temp = "";
            for (int i = 0; i < s.size(); ++i) {
                if (s[i] == ' ') {
                    if (temp == "") continue;
                    else {
                        list_num[ctr].push_back(stoi(temp));
                        temp = "";
                    }
                } else {
                    temp += s[i];
                }
            }
            if (temp != "") list_num[ctr].push_back(stoi(temp));
        } else {
            for (int i = 0; i < s.size(); ++i) {
                if (s[i] == ' ') continue;
                else ops.push_back(s[i]);
            }
        }

        ctr++;
    }

    ll ans = 0;
    for (int i = 0; i < ops.size(); ++i) {
        ans += check(list_num, ops[i], i);
    }
    cout<<ans<<endl;

    return 0;
}