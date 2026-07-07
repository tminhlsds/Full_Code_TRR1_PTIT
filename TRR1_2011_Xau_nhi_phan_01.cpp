#include <bits/stdc++.h>
using namespace std;

int main(){
	int n,k;
	cin>>n>>k;
	long long dp[55][55]={};
	dp[0][0]=1;
	
	for(int i=0;i<n;i++){
		for(int j=0;j<k;j++){
			dp[i+1][0] +=dp[i][j];
			if(j+1<k){
				dp[i+1][j+1] +=dp[i][j];
			}
		}
	}
	long long ans=0;
	for(int j=0;j<k;j++){
		ans +=dp[n][j];
	}
	cout<<ans;
}


