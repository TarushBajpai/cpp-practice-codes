//diplay the ap 1,3,5,7.......n;
#include<iostream>
using namespace std;
int main () {
    int i,n;
    cout<<"enter the nth term of the sequence"<<endl; cin>>n;
/*
for(i=1;i<=(2*n-15);i=i+2)
cout<<i<<endl;
*/
//display the ap 4,7,10,13......n
for(i=1;i<=(3*n+1); i=i+3)
cout<<i<<"\t";
}
