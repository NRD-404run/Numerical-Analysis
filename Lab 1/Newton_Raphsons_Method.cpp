#include<bits/stdc++.h>
using namespace std;
double f(double x){
    return x*x*x - x - 1;
}
double df(double x){
    return 3*x*x - 1;
}
int main(){
    double x0 = 1.5,x1;
    double tol = 1e-6;
    for(int i=0; i<50; i++){
        x1 = x0- f(x0)/df(x0);
        if(abs (f(x1)) < tol){
            x0 = x1;
            break;
        }
        x0 = x1;
    }
    cout << "Name : Naimur Rahman Durjoy"<<endl;
    cout << "ID : 02724205101110"<<endl;
    cout << "Root : " << x1;
}