#include <bits/stdc++.h>
using namespace std;

int main(){
    double a,b,c;
    cin>>a>>b>>c;
    int p=0;

    if(a != 0){
        double d = b*b - 4*a*c;
        if(d >= 0){
            double t1 = (-b + sqrt(d)) / (2*a);
            double t2 = (-b - sqrt(d)) / (2*a);
            if(t1 >= 0 || t2 >= 0) p = 1;
        }
    }
    else{ 
        if(b != 0){
            double t = -c / b;
            if(t >= 0) p = 1;
        }
        else{
            if(c == 0) p = 1;
        }
    }

    cout<<p;
}

