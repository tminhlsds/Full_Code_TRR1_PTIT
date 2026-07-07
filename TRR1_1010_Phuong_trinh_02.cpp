#include <bits/stdc++.h>
using namespace std;

int main(){
	double a,b,c;
	cin>>a>>b>>c;
	if(a==0){
		if(b==0){
			if(c==0) cout<<1;
			else cout<<0;
		}
		else{
			if(-c/b >=0) cout<<1;
			else cout<<0;
		}
	}
	else{
		double delta=b*b-4*a*c;
		if(delta>=0){
			if((-b+sqrt(delta))/(2*a) >=0 || (-b-sqrt(delta))/(2*a) >=0) cout<<1;
			else cout<<0;
		}
		else{
			cout<<0;
		}
	}
}



