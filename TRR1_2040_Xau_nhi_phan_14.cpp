#include <bits/stdc++.h>
using namespace std;

int main(){
	long long n,s;
	cin>>n>>s;
	long long res=1;
	for(int i=1;i<=s;i++){
		res=res*(n-i+1)/i;
	}
	cout<<res;
	
}


