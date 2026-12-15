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
            ctr += (dist/100);
            dist%=100;
            if (start == 0) {
                start -= dist;
                start += 100;
            }
            else {
                start -= dist;
                if (start < 0) {
                    ctr++;
                    start += 100;
                } else if (start == 0) {
                    ctr++;
                }
            }
        } else {
            start = start + dist;
            ctr += start/100;
            start %= 100;
        }
    }
    cout<<ctr<<endl;

    return 0;
}