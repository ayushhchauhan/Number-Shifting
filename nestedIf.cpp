#include<bits/stdc++.h>
using namespace std;
int main(){
    int age;
    cout<<"enter the age of a person : ";
    cin>>age;
    // cout<<endl;
    // cout<<"Enter the age of the person : "<<age;
    if(age<18){
        cout<<"Not eligible for job ";
    }
    else if(age<=57){
        cout<<"Eligible for job";
        if(age>=55){
            cout<<"but retirement soon";
        }
    }
    else{
        cout<<"Retirement time";
    }
}