#include <bits/stdc++.h>
using namespace std;

int n, k, t, X[100];
bool found;

void inkq() {
    for (int i = 1; i <= k; i++) {
        if (i > 1) cout << " ";
        cout << X[i];
    }
    cout << endl;
}

void Try(int i) {
    for (int j = X[i-1] + 1; j <= n - k + i; j++) {
        X[i] = j;
        if (i == k) {
            inkq();
            found = true;
        } else {
            Try(i + 1);
        }
    }
}

int main() {
    int t_val;
    cin >> n >> k >> t_val;

    found = false;
    X[0] = t_val - 1;
    X[1] = t_val;     
    
    if (k == 1) {
        
        inkq();
        found = true;
    } else {
        Try(2);        
    }

    if (!found) cout << 0 << endl;

    return 0;
}
