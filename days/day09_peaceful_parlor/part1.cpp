#include <bits/stdc++.h>
using namespace std;

#define ll long long

bool check_poss(vector<string>& grid, int i, int j, int n, int m) {
    bool up = 1;
    bool down = 1;
    bool left = 1;
    bool right = 1;
    int cnt = 0;
    if (grid[i][j] != '.') return 0;

    // |,-,F,7,L,J,#

    // just up
    if (i == 0) up = 0;
    else {
        if (grid[i-1][j] == '#' || grid[i-1][j] == '-' || grid[i-1][j] == 'L' || grid[i-1][j] == 'J') up = 0;
    } 

    // just down
    if (i == n-1) down = 0;
    else {
        if (grid[i+1][j] == '#' || grid[i+1][j] == '-' || grid[i+1][j] == 'F' || grid[i+1][j] == '7') down = 0;
    } 

    // just left
    if (j == 0) left = 0;
    else {
        if (grid[i][j-1] == '#' || grid[i][j-1] == '|' || grid[i][j-1] == '7' || grid[i][j-1] == 'J') left = 0;
    } 

    // just up
    if (j == m-1) right = 0;
    else {
        if (grid[i][j+1] == '#' || grid[i][j+1] == '|' || grid[i][j+1] == 'L' || grid[i][j+1] == 'F') right = 0;
    } 

    cnt = up + down + left + right;
    if (cnt > 2) return 0;
    if (cnt < 2) {
        cout<<"WTF";
        return 0;
    }
    if (up) {
        if (down)  grid[i][j] = '|';
        else if (left) grid[i][j] = 'J';
        else grid[i][j] = 'L';
    }
    else if (down) {
        if (left) grid[i][j] = '7';
        else grid[i][j] = 'F';
    } else grid[i][j] = '-';

    return 1;
}

bool check_open(vector<string>& grid, int i, int j, int n, int m) {
    if (grid[i][j] != '.') return 0;
    bool up = 0;
    bool down = 0;
    bool left = 0;
    bool right = 0;
    int cnt = 0;

    if (i > 0) {
        if (grid[i-1][j] == '|' || grid[i-1][j] == 'F' || grid[i-1][j] == '7') up = 1;
    }

    if (j > 0) {
        if (grid[i][j-1] == '-' || grid[i][j-1] == 'F' || grid[i][j-1] == 'L') left = 1;
    }

    if (i < n-1) {
        if (grid[i+1][j] == '|' || grid[i+1][j] == 'L' || grid[i+1][j] == 'J') down = 1;
    }

    if (j < m-1) {
        if (grid[i][j+1] == '-' || grid[i][j+1] == 'J' || grid[i][j+1] == '7') right = 1;
    }

    cnt = up + down + left + right;
    if (cnt < 2) return 0;
    if (cnt > 2) {
        cout<<"WTF\n";
        return 0;
    }
    if (up) {
        if (down)  grid[i][j] = '|';
        else if (left) grid[i][j] = 'J';
        else grid[i][j] = 'L';
    }
    else if (down) {
        if (left) grid[i][j] = '7';
        else grid[i][j] = 'F';
    } else {
        grid[i][j] = '-';
    }

    return 1;
}

ll find(vector<string>& grid, int n, int m) {

    unordered_map<char,ll> mpp;
    
    mpp['|'] = 2;
    mpp['-'] = 3;
    mpp['F'] = 5;
    mpp['7'] = 7;
    mpp['L'] = 11;
    mpp['J'] = 13;
    mpp['.'] = 0LL;
    mpp['#'] = 0LL;

    int cnt = 0;

    ll ans = 0;
    for (ll i = 0; i < n; ++i) {
        for (ll j = 0; j < m; ++j) {
            ans += ((1 + i + (1000*j)) * mpp[grid[i][j]]);
            if (grid[i][j] == '.') cnt++;
        }
    }
    cout<<cnt<<"\n";

    return ans;
}

bool check(vector<string>& grid, int n, int m) {
    map<char,int> mpp = {
        {'|',5}, {'-',10}, {'F',6},
        {'7',12}, {'L',3}, {'J',9}
    };

    int dx[] = {-1,0,1,0};
    int dy[] = {0,1,0,-1};

    int total = 0;
    int x = -1, y = -1;

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (grid[i][j] == '#') continue;
            if (!mpp.count(grid[i][j])) return 0;

            total++;
            x = i;
            y = j;

            int cur = mpp[grid[i][j]];

            for (int k = 0; k < 4; ++k) {
                if (!(cur & (1<<k))) continue;

                int ni = i+dx[k];
                int nj = j+dy[k];

                if (ni < 0 || ni >= n || nj < 0 || nj >= m) return 0;
                if (!mpp.count(grid[ni][nj])) return 0;
                if (!(mpp[grid[ni][nj]] & (1<<((k+2)%4)))) return 0;
            }
        }
    }

    if (total == 0) return 0;

    vector<vector<bool>> vis(n, vector<bool>(m,0));
    queue<pair<int,int>> q;
    q.push({x,y});
    vis[x][y] = 1;

    int cnt = 0;

    while (!q.empty()) {
        auto [i,j] = q.front();
        q.pop();
        cnt++;

        int cur = mpp[grid[i][j]];

        for (int k = 0; k < 4; ++k) {
            if (!(cur & (1<<k))) continue;

            int ni = i+dx[k];
            int nj = j+dy[k];

            if (vis[ni][nj]) continue;
            vis[ni][nj] = 1;
            q.push({ni,nj});
        }
    }

    return cnt == total;
}

int main() {
    vector<string> grid;
    string s;
    while (cin>>s) {
        grid.push_back(s);
    }
    int n = grid.size();
    int m = grid[0].size();

    ll ans = 0;
    // ans -= find(grid, n, m);

    bool change = 1;
    while (change == 1) {
        change = 0;
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < m; ++j) {
                change |= check_poss(grid,i,j,n,m);
                change |= check_open(grid,i,j,n,m);
            }
        }
    }

    ans += find(grid, n ,m);
    cout<<ans<<endl;


    return 0;
}