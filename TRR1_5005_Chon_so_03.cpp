#include <bits/stdc++.h>
using namespace std;

int main(){
    long long n, m, p;
    cin >> n >> m >> p;

    long long cntP;
    if (p > n) {
        cntP = 0;
    } else {
        cntP = (n - p) / m + 1;
    }

    long long t = cntP + 1;

    if (t > n) {
        cout << 0 << endl;
    } else {
        cout << t << endl;
    }

    return 0;
}
