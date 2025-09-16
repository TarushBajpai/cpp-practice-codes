#include<iostream>
using namespace std; 
int main () {
    int i,n,r;
    cout<<"enter the value of n: "<<endl; cin>>n;
    cout<<"enter the value of r: "<<endl; cin>>r;
    int a=1;
    for (i=1; i<=n; i++) {
        a*=i;
    }
   cout<<"the factorial of n is : "<<a<<endl;
    int b=1;
    for (i=1; i<=r; i++)
    b*=i;
    cout<<"the factorial of r is : "<<b<<endl;
    int c=1;
    for (i=1; i<=n-r; i++)
    c*=i;
    cout<<"the factorial of n-r is : "<<c<<endl;
    cout<<"the value of nCr is : "<<a/(b*c)<<endl;
}