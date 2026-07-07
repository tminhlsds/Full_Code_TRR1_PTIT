#include <bits/stdc++.h>
using namespace std;
int n,k,ok,a[100];

void sinh(){
	int i=k;
	while(i>=1 && a[i]==a[i-1]+1){
		--i;
	}
	if(i==0){
		ok=0;
	}
	else{
		a[i]--;
		for(int j=i+1;j<=k;j++){
			a[j]=a[j-1]+1;
		}
	}
}

int main(){
	cin>>n>>k;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	ok=1;
	sinh();
	if(!ok){
		cout<<0<<endl;
	}
	else{
		for(int i=1;i<=k;i++){
			cout<<a[i]<<" ";
		}
	}
}


