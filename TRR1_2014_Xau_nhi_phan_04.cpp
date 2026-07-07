#include <bits/stdc++.h>
using namespace std;

int main(){
    int n, k;
    cin >> n >> k;
    vector<long long> dp(k, 0), ndp(k, 0);

    dp[0] = 1; // xau "0"
    if (k > 1) dp[1] = 1; // xau "1"  (k luon >=2 theo de bai nen an toan)

    for (int i = 2; i <= n; i++){
        fill(ndp.begin(), ndp.end(), 0);
        for (int j = 0; j < k; j++){
            if (dp[j] == 0) continue;
            // them '0'
            ndp[0] += dp[j];
            // them '1'
            if (j + 1 < k){
                ndp[j+1] += dp[j];
            }
            // neu j+1 == k thi bo (tao ra k so 1 lien tiep)
        }
        dp = ndp;
    }

    long long S = 0;
    for (int j = 0; j < k; j++) S += dp[j];
    long long total = 1LL << n; // 2^n
    long long t = total - S;

    cout << t << endl;

    return 0;
}
