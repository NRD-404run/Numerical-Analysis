#include<bits/stdc++.h>
using namespace std;
double f(double x){
    return x*x*x - x - 1;
}
int main(){
    double x0=1,x1=2,x2;
    double tol = 1e-6;
    for(int i=0; i<50; i++){
        x2=(x0*f(x1)-x1*f(x0))/(f(x1)-f(x0));
        if(abs(f(x2))<tol){
            break;
        }
        x0 = x1;
        x1 = x2;
    }
    cout << "Name : Naimur Rahman Durjoy"<<endl;
    cout << "ID : 02724205101110"<<endl;
    cout << "Root : " << x2;
}