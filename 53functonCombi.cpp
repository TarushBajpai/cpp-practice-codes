#include<iostream>
using namespace std;
int fact(int n) {
    int prod = 1;
    for (int i=1; i<=n; i++)
    prod *= i;
return prod;
}
int main () {
    int n,r;
    cout<<"enter the values of n and r in nCr :"<<endl; cin>>n; cin>>r;
    int factN = fact(n);
    int factR = fact(r);
    int factNmR = fact(n-r);
    int result = factN/(factR*factNmR);
    cout<<"the value of nCr is :"<<result;
}