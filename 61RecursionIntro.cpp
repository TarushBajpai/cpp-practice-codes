#include<iostream>
using namespace std;
int print(int n) {
    int i;
    if(i!=n)
    cout<<i<<endl;
    i++;
    print(i);
}
int main ( ) {
    int n;
    cout<<"enter the value of n : "; cin>>n;
    print(n);
}