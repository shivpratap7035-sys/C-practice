#include<iostream>
using namespace std;
int main(){
    int n;
    long long fact =1;
    cout<<"Enter a Number : ";
    cin>>n;
    if(n<0){
        cout<<"Factorial is not define";
    }
    else{
        for(int i=1; i<=n; i++){
            fact = fact*i;
        }
        cout<<"Factorial = "<<fact;
    }
    return 0;
}