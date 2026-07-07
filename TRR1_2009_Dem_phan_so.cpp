#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    
    vector<long long> phi(n + 1);
    iota(phi.begin(), phi.end(), 0); 
    
    for (int i = 2; i <= n; i++) {
        if (phi[i] == i) {
            for (int j = i; j <= n; j += i) {
                phi[j] -= phi[j] / i;
            }
        }
    }
    
    long long t = 1; // 0/1
    for (int i = 1; i <= n; i++) t += phi[i];
    
    cout << t;
}

