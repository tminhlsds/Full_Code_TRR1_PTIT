#include <bits/stdc++.h>
using namespace std;

int main(){
    long long h, m, n, t;
    cin >> h >> m >> n >> t;

    long long k = m * n;                
    long long need = k * (t - 1) + 1;    

    if (need <= h) {
        cout << need << endl;
    } else {
        cout << 0 << endl;
    }

    return 0;
}
