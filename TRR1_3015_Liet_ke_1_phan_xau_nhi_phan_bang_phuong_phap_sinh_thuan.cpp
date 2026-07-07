#include <bits/stdc++.h>
using namespace std;

int n, t, ok;
int a[105];
int cnt = 0;

void khoitao(){
    for(int i = 1; i <= n; i++){
        cin>>a[i];
    }
}
void sinh(){
	int i=n;
	while(i>=1 && a[i]==1){
		a[i]=0;
		--i;
	}
	if(i==0){
		ok=0;
	}
	else{
		a[i]=1;
	}
}

int main(){
	cin>>n>>t;
	ok=1;
	khoitao();
	for(int i=1;i<=t;i++){
		if(ok){
			sinh();
		}
		if(ok){
			for(int j=1;j<=n;j++){
				cout<<a[j]<<" ";
			}
			cout<<endl;
		}
		else{
			cout<<0<<endl;
		}
	}
	
}

