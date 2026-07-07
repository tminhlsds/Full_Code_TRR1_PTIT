#include <bits/stdc++.h>
using namespace std;

int n;
long long a[35][35];
long long d = 0;
long long ans = LLONG_MAX;

int x[35];
bool visited[35];

vector<vector<int>> res;

void Try(int i){
    for(int j = 2; j <= n; j++){
        if(!visited[j]){
            x[i] = j;
            visited[j] = true;
            d += a[x[i-1]][x[i]];

            if(i == n){
                long long total = d + a[x[n]][1];

                if(total < ans){
                    ans = total;
                    res.clear();

                    vector<int> path;
                    for(int k = 1; k <= n; k++) path.push_back(x[k]);
                    res.push_back(path);
                }
                else if(total == ans){
                    vector<int> path;
                    for(int k = 1; k <= n; k++){
                        path.push_back(x[k]);
                    }
                    res.push_back(path);
                }
            }
            else{
                Try(i + 1);
            }

            d -= a[x[i-1]][x[i]];
            visited[j] = false;
        }
    }
}

int main(){
    cin >> n;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            cin >> a[i][j];
        }
    }

    x[1] = 1;
    visited[1] = true;

    Try(2);

    if(res.size() == 1){
        cout << ans << '\n';
        for(int v : res[0]){
            cout << v << ' ';
        }
    }
    else{
        cout << ans << ' ' << res.size() << '\n';

        for(auto &path : res){
            for(int v : path){
                cout << v << ' ';
            }
            cout << '\n';
        }
    }

    return 0;
}

