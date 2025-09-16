#include<iostream>
using namespace std;
int main () {
   
    int n,count=0;
    cout<<"enter the number"<<endl;  cin>>n;
   /*
    while(1) {
        n=n/10;
        count++;
        if(n/10==0)
        break;
    }
    
    cout<<"number of digits are : "<<count+1<<endl;
    */
    while(n>0) {
        n=n/10;
        count++;
    }
      cout<<"number of digits are : "<<count<<endl;
}