#include<iostream>
using namespace std;
int main(){
    int n, sum=0,term;
    cout<<"Enter the value for nth term : ";
    cin>>n;
    for(int i=1; i<=n; i++){
        term = 0;
        for(int j=1; j<=i; j++){
            term = term+j;
            cout<<j;
            if(j<i){
                cout<<"+";
            }
        }
        cout<<"="<<term<<endl;
        sum=sum+term;
    }
    cout<<"The Sum of the above series is : "<<sum;
    return 0;
}