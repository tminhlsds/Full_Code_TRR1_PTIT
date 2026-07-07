#include <bits/stdc++.h>
using namespace std;

int n;
long long a[16][16];
int x[16],ans[16];
bool used[16];
long long best=LLONG_MIN;
long long sum=0;

long long upperbound(int i){
	long long cantren=0;
	bool taken[16]={};
	//danh dau cac cot da dung
	for(int k=1;k<=i;k++) taken[x[k]]=true;
	//voi moi worker con lai lay max cho moi dong
	for(int j=i+1;j<=n;j++){
		long long mn=LLONG_MIN;
		for(int r=1;r<=n;r++){
			if(!taken[r]) mn=max(mn,a[j][r]);
		}
		cantren+=mn;
	}
	return cantren;
}
void Try(int i){
	for(int j=1;j<=n;j++){
		if(!used[j]){
			x[i]=j;
			used[j]=true;
			sum+=a[i][j];
			if(i==n){
				if(sum>best){
					best=sum;
					for(int k=1;k<=n;k++) ans[k]=x[k];
				}
			}
			else if(sum + upperbound(i)> best){
				Try(i+1);
			}
			sum-=a[i][j];
			used[j]=false;
		}
	}
}

int main(){
	cin>>n;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			cin>>a[i][j];
		}
	}
	//khoi tao best bang greedy
	bool toke[16]={};
	long long g=0;
	for(int i=1;i<=n;i++){
		int bj=-1;
		long long bv=LLONG_MIN;
		for(int j=1;j<=n;j++){
			if(!toke[j] && a[i][j]>bv){
				bv=a[i][j];
				bj=j;
			}
		}
		toke[bj]=true;
		ans[i]=bj;
		g+=bv;
	}
	best=g;
	
	Try(1);
	cout<<best<<endl;
	for(int i=1;i<=n;i++){
		cout<<ans[i]<<" ";
	}
}
