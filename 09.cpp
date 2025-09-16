// If the ages of Ram, Shyam and Ajay are input through the keyboard_ write a program to determine the youngest of the three. 
#include<iostream>
using namespace std;
int main () {
    int r,s,a;
    cout<<"Enter the ages of RAM , SHYAM and AJAY respectively"<<endl;
    cin>>r; cin>>s; cin>>a;
    if(r<a and r<s)
    cout<<"RAM is the youngest"<<endl;
    else if(a<r and a<s)
    cout<<"Ajay is the youngest"<<endl;
    else
    cout<<"Shyam is the youngest"<<endl;
}