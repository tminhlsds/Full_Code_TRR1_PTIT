#include <bits/stdc++.h>
using namespace std;
int n, k, t, a[100];
bool ok;

void inkq() {
    for (int i = 1; i <= k; i++) {
        if (i > 1) cout << " ";
        cout << a[i];
    }
    cout << endl;
}

void Try(int i) {
    if (i == k) {
        if (a[i-1] < t) {  
            a[k] = t;
            inkq();
            ok = true;
        }
        return;
    }

    for (int j = a[i-1] + 1; j <= t - (k - i); j++) {
        a[i] = j;
        Try(i + 1);
    }
}

int main() {
    cin >> n >> k >> t;
    ok = false;
    a[0] = 0;
    Try(1);
    if (!ok) cout << 0 << endl;
}

