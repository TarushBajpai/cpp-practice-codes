#include<iostream>
using namespace std;
int main () {
    int i,n,sum=0,rev=0;
    cout<<"enter the number:"<<endl; cin>>n;
     while(n!=0) {
        int rem = n%10;
            rev = rev*10+rem;
            sum=sum+rem;
            n=n/10;
     }
     cout<<"reverse: "<<rev<<" sum: "<<sum<<endl;
}