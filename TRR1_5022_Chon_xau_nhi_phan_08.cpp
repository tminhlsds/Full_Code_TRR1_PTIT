#include <bits/stdc++.h>
using namespace std;

int main(){
    long long n, k;
    cin >> n >> k;

    // Tính C(n, k) bang long long (n <= 50 nên C(n,k) < 2^50, an toàn)
    long long C = 1;
    for (int i = 0; i < k; i++){
        C = C * (n - i) / (i + 1);
        // chia ngay sau khi nhân tung buoc de tránh tràn so và van cho ket qua nguyên dúng
    }

    long long total = 1LL << n;   // 2^n

    if (C == 0) {
        cout << 0 << endl;
    } else {
        long long t = (total - C) + 1;
        cout << t << endl;
    }

    return 0;
}
