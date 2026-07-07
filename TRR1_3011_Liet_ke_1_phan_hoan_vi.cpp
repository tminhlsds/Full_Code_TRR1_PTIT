#include <bits/stdc++.h>
using namespace std;

int n, t, ok, a[105];

void sinh() {
    int i = n - 1;
    while (i >= 1 && a[i] >= a[i + 1]) {
        i--;
    }
    if (i == 0) {
        ok = 0;
    } else {
        int j = n;
        while (a[j] <= a[i]) j--;  
        swap(a[i], a[j]);
        reverse(a + i + 1, a + n + 1);  
    }
}

int main() {
    cin >> n >> t;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    ok = 1;
    for (int k = 0; k < t; k++) {
        sinh();
        if (ok == 0) {  
            cout << 0 << endl;
            for (int q = k + 1; q < t; q++) cout << 0 << endl;
            break;
        }
        for (int p = 1; p <= n; p++) {  
            cout << a[p];
            if (p < n) cout << " ";
        }
        cout << endl;
    }
}

