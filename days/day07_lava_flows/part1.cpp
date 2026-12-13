#include <bits/stdc++.h>
using namespace std;

#define ll long long

map<string, pair<int,int>> mpp;
map<string,bool> mpp_vis;

struct Type {
    int t;
    string u;
    pair<int,int> diff;
    string v;
    string v2;
};

bool don(Type temp) {
    if (temp.t == 1) {
        if (!mpp_vis[temp.v] && !mpp_vis[temp.u]) return 0;
        if (mpp_vis[temp.v]) {
            mpp[temp.u].first = mpp[temp.v].first + temp.diff.first;
            mpp[temp.u].second = mpp[temp.v].second + temp.diff.second;
            mpp_vis[temp.u] = 1;
        } else {
            mpp[temp.v].first = mpp[temp.u].first - temp.diff.first;
            mpp[temp.v].second = mpp[temp.u].second - temp.diff.second;
            mpp_vis[temp.v] = 1;
        }
        return 1;
    } else {
        if (mpp_vis[temp.u]) {
            if (mpp_vis[temp.v]) {
                mpp[temp.v2].first = mpp[temp.u].first + (mpp[temp.u].first - mpp[temp.v].first);
                mpp[temp.v2].second = mpp[temp.u].second + (mpp[temp.u].second - mpp[temp.v].second);
                mpp_vis[temp.v2] = 1;
                return 1;
            } else if (mpp_vis[temp.v2]){
                mpp[temp.v].first = mpp[temp.u].first + (mpp[temp.u].first - mpp[temp.v2].first);
                mpp[temp.v].second = mpp[temp.u].second + (mpp[temp.u].second - mpp[temp.v2].second);
                mpp_vis[temp.v] = 1;
                return 1;
            } else return 0;
        } else {
            if (mpp_vis[temp.v] && mpp_vis[temp.v2]) {
                mpp[temp.u].first = (mpp[temp.v].first + mpp[temp.v2].first)/2;
                mpp[temp.u].second = (mpp[temp.v].second + mpp[temp.v2].second)/2;
                mpp_vis[temp.u] = 1;
                return 1;
            } else return 0;
        }
    }
    return 0;
}

pair<int,int> parse(string s) {
    stringstream ss(s);
    string x, y;
    getline(ss, x, ',');
    getline(ss, y, ',');
    return {stoi(x), stoi(y)};
}

int main() {
    string s;
    map<string,int> dependencies;
    int i = 0;
    vector<Type> store;
    while (getline(cin, s)) {
        vector<string> temp;
        stringstream ss(s);
        string x;
        while (ss >> x) temp.push_back(x);
        if (temp[2] == "at") {
            mpp_vis[temp[0]] = 1;
            mpp[temp[0]] = parse(temp[3]);
        } else {
            Type gh;
            gh.u = temp[0];
            if (temp[2] == "between") {
                gh.v = temp[3];
                gh.v2 = temp[5];
                gh.t = 0;
            } else {
                gh.diff = parse(temp[2]);
                gh.t = 1;
                gh.v = temp[4];
            }
            dependencies[gh.u] = i;
            store.push_back(gh);
            i++;
        }
    }

    queue<int> q;
    for (int i = 0; i < store.size(); ++i) q.push(i);
    while (!q.empty() && !mpp_vis["DM"]) {
        int sz = q.size();
        bool progress = 0;

        while (sz--) {
            int idx = q.front();
            q.pop();

            if (don(store[idx])) progress = 1;
            else q.push(idx);
        }

        if (!progress) break;
    }

    cout<<mpp["SHOVEL"].first<<" "<<mpp["SHOVEL"].second; 

    return 0;
}