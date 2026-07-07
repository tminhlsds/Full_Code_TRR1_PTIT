#include <bits/stdc++.h>
using namespace std;
 
int n;
long long a[16][16], x[16];
bool used[16];
int ans[16];
long long best = LLONG_MAX, sum = 0;

long long lowerbound(int i) {
    long long canduoi = 0;
    bool col_taken[16] = {};
    for (int k = 1; k <= i; k++) col_taken[x[k]] = true;

    for (int j = i + 1; j <= n; j++) {
        long long mn = LLONG_MAX;
        for (int r = 1; r <= n; r++) {
            if (!col_taken[r]) mn = min(mn, a[j][r]);
        }
        canduoi += mn;
    }
    return canduoi;
}
 
void Try(int i) {
    for (int j = 1; j <= n; j++) {
        if (!used[j]) {
            x[i] = j;
            used[j] = true;
            sum += a[i][j];
 
            if (i == n) {
                if (sum < best) {
                    best = sum;
                    for (int k = 1; k <= n; k++) ans[k] = x[k];
                }
            } else if (sum + lowerbound(i) < best) {
                Try(i + 1);
            }
 
            sum -= a[i][j];
            used[j] = false;
        }
    }
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    cin >> n;
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            cin >> a[i][j];
 
    bool taken[16] = {};
    long long g = 0;
    for (int i = 1; i <= n; i++) {
        int bj = -1; long long bv = LLONG_MAX;
        for (int j = 1; j <= n; j++)
            if (!taken[j] && a[i][j] < bv) { bv = a[i][j]; bj = j; }
        taken[bj] = true;
        ans[i] = bj;
        g += bv;
    }
    best = g;
 
    Try(1);
 
    cout << best << "\n";
    for (int i = 1; i <= n; i++)
        cout << ans[i] << " \n"[i == n];
}
