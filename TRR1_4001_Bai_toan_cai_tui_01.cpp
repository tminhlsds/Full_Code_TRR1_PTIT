#include<bits/stdc++.h>
using namespace std;

int c[100]={0};  //gia tri tung do vat
int  a[100]={0}; //khoi luong tung do vat
int  b[100]; //dung luong con lai cua ba lo khi xet den vat thu i
int idx[100]; //chi so goc cua vat (dung de in kq dung thu tu de bai)
int n;
int gt[100]; // tong gt da lay den buoc i
double d[100], g[100];  //ti le c/a
int Fopt = -1e9;  //GTLN tim dc 
int Xopt[100]; //luu oi giai tot nhat
int x[100];  


void Sort_Descending(){
	// ham sap sap lai thu tu c/a;
	for(int i=1;i<=n;i++){
		d[i] = (double) c[i]/a[i];
	}
	for(int i=1;i<=n-1;i++){
		for(int j=i+1;j<=n;j++){
			if(d[j] > d[i]){
				swap(d[j],d[i]);
				swap(a[j],a[i]);
				swap(c[j],c[i]);
				swap(idx[i],idx[j]); 
			}
		}
	}
}
void Solution(int m){
	for(int i=1;i>=0;i--){
		x[m] = i;
		b[m] = b[m-1] - a[m]*x[m];
		gt[m] = gt[m-1] + c[m]*x[m];
		g[m] = (double) gt[m] + b[m]*((double)c[m+1]/a[m+1]);
		if(m==n)	g[m] = g[m-1];
		if(b[m] < 0 || g[m] < Fopt){ //nhanh can
			continue;
		}
		if(m==n){
			if(gt[m] > Fopt){
				Fopt = gt[m];
				for(int j=1; j<=m; j++){
					Xopt[j] = x[j];
				}
			}
		}
		else Solution(m+1);
		
	}
}
int main(){
	cin >> n; // nhap so luong do vat;
	cin >> b[0]; // nhap khoi luong tui;
	for(int i=1;i<=n;i++){
		cin >>a[i]>> c[i];
		idx[i]=i;
	}
	Sort_Descending();
	Solution(1);
	cout << Fopt <<endl;
	
	int res[100]={0};
	for(int j=1;j<=n;j++){
		res[idx[j]]=Xopt[j];
	}
	for(int i=1;i<=n;i++) cout<<res[i]<<" ";
	cout<<endl;
}

