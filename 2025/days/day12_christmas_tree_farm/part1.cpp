#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    string s;

    int def_poss = 0;
    int def_imposs = 0;
    int ambiguous = 0;
    vector<string> remaining;
    vector<int> days_size;
    vector<vector<string>> grids;
    while (getline(cin, s)) {
        if (s.size() >= 4) {
            int h, w;
            string temp = "";
            int pos = 0;
            while (s[pos] != ':') {
                if (s[pos] == 'x') {
                    h = stoi(temp);
                    temp = "";
                } else {
                    temp += s[pos];
                }
                pos++;
            }
            w = stoi(temp);

            pos++;
            pos++;
            s += " ";
            temp = " ";
            vector<int> vals;
            int total = 0;
            int total_cnt = 0;
            while (pos < s.size()) {
                if (s[pos] == ' ') {
                    vals.push_back(stoi(temp));
                    total += stoi(temp);
                    temp = " ";
                } else temp += s[pos];
                pos++;
            }

            for (int i = 0; i < vals.size(); ++i) {
                total_cnt += vals[i] * days_size[i];
            }

            if (total_cnt >= h*w) def_imposs++;
            else if ((h/3) * (w/3) >= total) def_poss++;
            else {
                ambiguous++;
                remaining.push_back(s);
            }
        } else {
            grids.push_back({});
            int cnt = 0;
            for (int i = 0; i < 3; ++i) {
                getline(cin, s);
                for (int j = 0; j < 3; ++j) {
                    if (s[j] == '#') cnt++;
                }
                grids[grids.size() - 1].push_back(s);
            }
            days_size.push_back(cnt);
            getline(cin, s);
        }
    }

    if (ambiguous == 0) {
        cout<<def_poss<<"\n";
    } else {
        cout<<"There are few ambiguous cases: "<<ambiguous<<endl;
    }

    return 0;
}