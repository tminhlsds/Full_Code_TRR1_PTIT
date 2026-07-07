#include <bits/stdc++.h>
using namespace std;
int n,ok,a[100];
void khoitao(){
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
}
void sinh(){
	int i=n-1;
	while(i>=1 && a[i]<=a[i+1]){
		--i;
	}
	if(i==0){
		ok=0;
	}
	else{
		int j=n;
		while(a[i]<a[j]) --j;
		swap(a[i],a[j]);
		reverse(a+i+1,a+n+1);
	}
}
int main(){
	cin>>n;
	ok=1;
	khoitao();
	sinh();
	if(!ok){
		cout<<0<<endl;
	}
	else{
		for(int i=1;i<=n;i++){
			cout<<a[i]<<" ";
		}
	}
	
}


