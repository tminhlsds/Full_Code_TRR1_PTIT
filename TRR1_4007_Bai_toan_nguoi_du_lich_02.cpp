#include <bits/stdc++.h>
using namespace std;
int n,a[105][105],x[100];
int visited[105];
int d=0,ans=INT_MAX,dem=0,cmin=INT_MAX;
int best[105]; //luu hanh trinh tot nhat	

void nhap(){
	cin>>n;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			cin>>a[i][j];
			if(a[i][j]!=0) cmin=min(cmin,a[i][j]);
		}
	}
	memset(visited,0,sizeof(visited));
}
void Try(int i){
	for(int j=1;j<=n;j++){
		if(visited[j]==0){
			visited[j]=1;
			x[i]=j;
			d += a[x[i-1]][x[i]];
			if(i==n){
				int total = d + a[x[n]][1];
                if(total < ans){
                    ans = total;
                    for(int k = 1; k <= n; k++) best[k] = x[k]; // luu hanh trinh
                }
			}
			else if(d+(n-i+1)*cmin < ans){
				Try(i+1);
			}
			visited[j]=0;
			d -= a[x[i-1]][x[i]];
		}
	}
}


int main(){
	nhap();
	x[1]=1;
	visited[1]=1;
	Try(2);
	cout<<ans<<endl;
	for(int i=1;i<=n;i++){
		if(i>1) cout<<" ";
		cout<<best[i];
	}
	cout<<endl;
}



