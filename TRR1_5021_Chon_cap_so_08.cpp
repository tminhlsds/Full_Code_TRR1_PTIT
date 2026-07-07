#include <bits/stdc++.h>
using namespace std;

int main(){
    long long n, k;
    cin >> n >> k;

    long long c0 = n - n/2;      // so le trong [1,n]
    long long c1 = n/2 - n/4;    // so chia het cho 2 nhung không cho 4

    long long B = c0*c0 + 2*c0*c1;   // so cap (a,b) có a*b KHÔNG chia het cho 4
    long long G = n*n - B;           // so cap (a,b) có a*b chia het cho 4

    if (k > G) {
        cout << 0 << endl;
    } else {
        long long t = B + k;
        cout << t << endl;
    }

    return 0;
}
