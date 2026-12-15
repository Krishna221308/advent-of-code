#include <bits/stdc++.h>
using namespace std;

#define ll long long

ll calc(string ops, vector<string>& list_num, int i) {
    int n = list_num.size();
    ll ans;
    if (ops[i] == '+') {
        ans = 0;
        string temp = "";
        while (1) {
            if (i == list_num[0].size()) break;
            for (int j = 0; j < n; ++j) {
                if (list_num[j][i] == ' ') continue;
                temp += list_num[j][i];
            }
            if (temp == "") break;
            ans += stoll(temp);
            temp = "";
            i++;
        }
    } else {
        ans = 1;
        string temp = "";
        while (1) {
            if (i == list_num[0].size()) break;
            for (int j = 0; j < n; ++j) {
                if (list_num[j][i] == ' ') continue;
                temp += list_num[j][i];
            }
            if (temp == "") break;
            ans *= stoll(temp);
            temp = "";
            i++;
        }
    }
    return ans;
}

int main() {
    vector<string> list_num;
    string ops;
    int ctr = 0;
    string s;
    while (getline(cin, s)){
        if (s[0] != '+' && s[0] != '*') {
            list_num.push_back(s);
        } else {
            ops = s;
        }
        ctr++;
    }



    ll ans = 0;
    for (int i = 0; i < ops.size(); ++i) {
        if (ops[i] == '+' || ops[i] == '*') {

            ans += calc(ops,list_num,i);
        }
    }
    cout<<ans<<endl;

    return 0;
}