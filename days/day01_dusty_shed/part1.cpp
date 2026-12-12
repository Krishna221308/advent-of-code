#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    int x;
    unordered_map<int,int> mpp;
    while (cin>>x) {
        mpp[x]++;
    }

    vector<pair<int,int>> a;
    for (auto [x, f] : mpp) {
        a.push_back({f,x});
    }
    sort(a.begin(), a.end(), greater<pair<int,int>>());
    ll ans = 1;
    ans*=a[0].second;
    ans*=a[1].second;
    ans*=a[2].second;

    cout<<ans<<endl;
    return 0;
}