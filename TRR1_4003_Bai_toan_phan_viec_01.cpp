#include <bits/stdc++.h>
using namespace std;

int n;
long long c[11][11];

bool used[11];
int x[11];
int ans[11];

long long best = LLONG_MAX;
long long sum = 0;

void Try(int i){
    for(int j=1;j<=n;j++){
        if(!used[j]){
            x[i] = j;
            used[j] = true;
            sum += c[i][j];

            if(i == n){
                if(sum < best){
                    best = sum;
                    for(int k=1;k<=n;k++)
                        ans[k] = x[k];
                }
            }
            else{
                Try(i+1);
            }

            sum -= c[i][j];
            used[j] = false;
        }
    }
}

int main(){
    cin >> n;

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cin >> c[i][j];
		}
	}
    Try(1);

    cout << best << "\n";

    for(int i=1;i<=n;i++){
        cout << ans[i] << " ";
	}
    return 0;
}

