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
    cout<<"enter the values of n and r in nPr :"<<endl; cin>>n; cin>>r;
    int factN = fact(n);
    
    int factNmR = fact(n-r);
    int result = factN/factNmR;
    cout<<"the value of nPr is :"<<result;
}