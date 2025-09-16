#include<iostream>
using namespace std;
int main () {
    int i,prod=1,n;
    cout<<"enter the number: "<<endl;  cin>>n;
    cout<<"the factorial of "<<n<<" is"<<endl;
    
    for( i=1; i<=n; i++) {
        prod*=i;
    }
    cout<<prod;

}