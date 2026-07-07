#include <bits/stdc++.h>
using namespace std;

int main(){
	long long n;
	cin>>n;
	long long t=0,sum=0;
	while(true){
		long long next=(t+1)*(t+1);
		if((sum+next)>n) break;
		sum+=next;
		t++;
	}
	cout<<t<<endl;
}


