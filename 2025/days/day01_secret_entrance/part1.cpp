#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    int start = 50;
    int ctr = 0;
    string s;
    while (cin>>s) {
        char where = s[0];
        string temp = "";
        for (int i = 1; i < s.size(); ++i) temp+=s[i];
        int dist = stoi(temp);
        if (where == 'L') {
            start = (start - (dist)%100 + 100) % 100;
        } else {
            start = (start + (dist)%100) % 100;
        }
        if (start == 0) ctr++;
    }
    cout<<ctr<<endl;

    return 0;
}