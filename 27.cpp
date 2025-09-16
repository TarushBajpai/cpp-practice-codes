// wap to print sum of a given number and its reverse;
#include<iostream>
using namespace std;
int main () {
    int n,i,cpy,rev=0;
    cout<<"enter the number: "<<endl;  cin>>n;
    cpy=n;
    while(n!=0) {
    int rem = n%10;
        rev = rev*10+rem;
        n=n/10;        
    }
    int sum=cpy+rev;
    cout<<"the sum of the enterend number "<<cpy;
    cout<<" and reverse of the number "<<rev;
    cout<<" is:"<<endl<<sum;
}