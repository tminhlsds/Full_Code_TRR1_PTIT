#include <bits/stdc++.h>
using namespace std;

int main(){
	long long a,b,k,m;
	cin>>a>>b>>k>>m;
	int cnt=0;
	for(int i=a;i<=b;i++){
		if(i%k==0 || i%m==0) cnt++;
	}
	cout<<cnt;
}


