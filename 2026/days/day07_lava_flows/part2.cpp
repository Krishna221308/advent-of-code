#include <bits/stdc++.h>
using namespace std;

#define ll long long

map<int, pair<int,int>> mpp;
map<int,bool> mpp_vis;

pair<int,int> parse(string s) {
    stringstream ss(s);
    string x, y;
    getline(ss, x, ',');
    getline(ss, y, ',');
    return {stoi(x), stoi(y)};
}

vector<double> gaussian(vector<vector<double>> a, vector<double> b, int n, int m) {
    int row = 0;
    vector<int> pivot(m, -1);

    for (int col = 0; col < m && row < n; col++) {
        int sel = row;

        for (int i = row; i < n; i++) {
            if (abs(a[i][col]) > abs(a[sel][col])) {
                sel = i;
            }
        }

        if (abs(a[sel][col]) < 1e-9) continue;

        swap(a[row], a[sel]);
        swap(b[row], b[sel]);

        double div = a[row][col];

        for (int j = col; j < m; j++) {
            a[row][j] /= div;
        }
        b[row] /= div;

        for (int i = 0; i < n; i++) {
            if (i == row) continue;

            double mul = a[i][col];

            for (int j = col; j < m; j++) {
                a[i][j] -= mul * a[row][j];
            }

            b[i] -= mul * b[row];
        }

        pivot[col] = row;
        row++;
    }

    vector<double> ans(m, 0);

    for (int i = 0; i < m; i++) {
        if (pivot[i] != -1) {
            ans[i] = b[pivot[i]];
        }
    }

    return ans;
}

int main() {
    string s;
    map<string,int> ids;
    vector<int> rhs_x(1000), rhs_y(1000);
    vector<vector<int>> eq_x(1000, vector<int> (1000)), eq_y(1000, vector<int> (1000));
    int last_vis = 1;
    int eq_no = 0;
    while (getline(cin, s)) {
        vector<string> temp;
        stringstream ss(s);
        string x;
        while (ss >> x) temp.push_back(x);
        if (temp[2] == "at") {
            if (ids[temp[0]] == 0) {
                ids[temp[0]] = last_vis;
                last_vis++;
            }
            eq_x[eq_no][ids[temp[0]]] = 1;
            eq_y[eq_no][ids[temp[0]]] = 1;

            rhs_x[eq_no] = parse(temp[3]).first;
            rhs_y[eq_no] = parse(temp[3]).second;

            eq_no++;
        } else {
            if (temp[2] == "between") {
                if (ids[temp[0]] == 0) {
                    ids[temp[0]] = last_vis;
                    last_vis++;
                }
                if (ids[temp[3]] == 0) {
                    ids[temp[3]] = last_vis;
                    last_vis++;
                }
                if (ids[temp[5]] == 0) {
                    ids[temp[5]] = last_vis;
                    last_vis++;
                }
                eq_x[eq_no][ids[temp[0]]] = 2;
                eq_x[eq_no][ids[temp[3]]] = -1;
                eq_x[eq_no][ids[temp[5]]] = -1;
                rhs_x[eq_no] = 0;
                rhs_y[eq_no] = 0;
                eq_no++;
            } else {
                pair<int,int> diff = parse(temp[2]);
                if (ids[temp[0]] == 0) {
                    ids[temp[0]] = last_vis;
                    last_vis++;
                }
                if (ids[temp[4]] == 0) {
                    ids[temp[4]] = last_vis;
                    last_vis++;
                }
                eq_x[eq_no][ids[temp[0]]] = 1;
                eq_x[eq_no][ids[temp[4]]] = -1;
                rhs_x[eq_no] = diff.first;
                rhs_y[eq_no] = diff.second;
                eq_no++;
            }
        }
    }

    int n = eq_no;
    int m = last_vis - 1;

    vector<vector<double>> a(n, vector<double>(m));

    for (int i = 0; i < n; i++) {
        for (int j = 1; j <= m; j++) {
            a[i][j-1] = eq_x[i][j];
        }
    }

    vector<double> bx(n), by(n);

    for (int i = 0; i < n; i++) {
        bx[i] = rhs_x[i];
        by[i] = rhs_y[i];
    }

    vector<double> ans_x = gaussian(a, bx, n, m);
    vector<double> ans_y = gaussian(a, by, n, m);

    cout<<"X: "<<ans_x[ids["X"] - 1]<<" "<<ans_y[ids["X"] - 1]<<endl;

    return 0;
}