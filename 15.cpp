//Wap in c++ to print the highest factor of a number n other than itself;
#include<iostream>
using namespace std;
int main () {
  int n;
  int f;
  cout<<"enter the number "<<endl;  cin>>n;
  cout<<"the factors are : "<<endl;
  for (int i=1; i<n; i++){
     if(n%i==0){
     cout<<" "<<i;
     f=i;
    
     } 
  }
  cout<<endl;
  cout<<"the highest factor is "<<f;
}