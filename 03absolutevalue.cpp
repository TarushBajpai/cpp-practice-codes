#include<iostream>
using namespace std;
int main() {
    int i,n;
    cout<<"enter the value of n"<<endl;
    cin>>n;
    if(n<0)
    {
        n=n*(-1);
        cout<<"absolute value of n : "<<n;
    } else {
        cout<<"absoulute value of n \n "<<n;
    }
}   