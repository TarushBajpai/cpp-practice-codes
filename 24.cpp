#include<iostream>
using namespace std;
int main ()
{
     int n,i,d;
     int sum=0;
     cout<<"enter the number: "<<endl; cin>>n;
     while (n!=0) {
        d=n%10;
        if(n%2==0)
        sum=sum+d;
        n=n/10;
        
     }
     cout<<"the sum of the entered number is "<<sum<<endl;
}