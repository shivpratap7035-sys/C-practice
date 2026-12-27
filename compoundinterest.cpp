#include<iostream>
#include<cmath>
using namespace std;
int main(){
float p,r,t,a,CI;
cout<<"enter principle : ";
cin>>p;
cout<<"enter rate : ";
cin>>r;
cout<<"enter time : ";
cin>>t;
a = p*pow((1+r/100),t);
CI=a-p;
cout<<"Compound Interest = "<<CI<<endl;
cout<<"Amount = "<<a;

    return 0;
}