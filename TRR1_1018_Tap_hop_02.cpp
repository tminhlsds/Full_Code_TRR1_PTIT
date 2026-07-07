#include <bits/stdc++.h>
using namespace std;

int main(){
	int n;
	cin>>n;
	cin.ignore();
	string s;
	set<int> se;
	
	getline(cin,s);
	stringstream ss(s);
	vector<int> a(n+1);
	for(int i=1;i<=n;i++){
		ss>>a[i];
	}
	
	getline(cin,s);
	stringstream tt(s);
	for(int i=1;i<=n;i++){
		int x;
		tt>>x;
		if(a[i]==1 && x==1){
			se.insert(i);
		}
	}
	cout<<se.size()<<endl;
	for(int x : se){
		cout<<x<<" ";
	}
	
		
}


