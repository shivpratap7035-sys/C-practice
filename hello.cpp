#include <iostream>
using namespace std;

int main(){
    float m1,m2,m3,m4,m5,m6;
    float total,percentage;

    cout<<"Enter marks of all subjects : ";
    cin>> m1>>m2>>m3>>m4>>m5>>m6;

    total= m1+m2+m3+m4+m5+m6;
    percentage= (total/600)*100;
    
    cout<<"Total Marks = "<<total<<endl;
    cout<<"Percentage = "<<percentage<<"%"<<endl;

    if(percentage>=40){
        cout<<"Result : PASS" <<endl;
        if (percentage>=60)
        cout<<"Division : First Division";
        else if (percentage>=50)
        cout<<"Division : Second Division";
        else
        cout<<"Division : Third Division";
    }
        else{
            cout<<"Result : FAIL";
        }
        
    

    return 0;
}