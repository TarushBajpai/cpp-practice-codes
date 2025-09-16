//display the gp 3,12,48........n;
#include<iostream>
#include<math.h>
using namespace std;
int main () {
int n,i,a=3;
cout<<"enter the nth term"<<endl; cin>>n;
 for(i=1; i<=n; i++)
 {
   cout<<" "<<a;
   a=a*4;
 }
}