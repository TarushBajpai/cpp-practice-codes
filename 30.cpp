// factorial of first n numbers;
#include<iostream>
using namespace std;
int main () {
int i,n,fact=1;
cout<<"enter the number:"<<endl; cin>>n;
for (i=1; i<=n; i++)
{
    fact*=i;
    cout<<"the factorial of "<<i<<"th term is: "<<fact<<endl;
}
}
