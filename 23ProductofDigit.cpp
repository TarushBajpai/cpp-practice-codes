#include<iostream>
using namespace std;
int main ()
{
     int n,i,d;
     int prod=1;
     cout<<"enter the number: "<<endl; cin>>n;
     while (n!=0) {
        d=n%10;
        prod=prod*d;
        n=n/10;
        
     }
     cout<<"the product of the entered number is "<<prod<<endl;
}