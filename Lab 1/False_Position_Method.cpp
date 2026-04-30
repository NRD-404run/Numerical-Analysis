#include<bits/stdc++.h>
using namespace std;
double f(double x)
{
    return x*x*x - x -1;
}
int main(){
    double a=1,b=2,c;
    double tol = 1e-6;
    for(int i=0; i<50; i++)
    {
        c=(a*f(b)-b*f(a))/(f(b)-f(a));
        if(abs(f(c))<tol){
            break;
        }
        if(f(a)*f(c)<0){
            b=c;
        }else{
            a=c;
        }
    }
    cout << "Name : Naimur Rahman Durjoy"<<endl;
    cout << "ID : 02724205101110"<<endl;
    cout << "Root : " << c;
}