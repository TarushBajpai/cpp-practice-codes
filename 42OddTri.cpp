/*
   1          i=1     j=1
   13         i=2     j=1,3           
   135        i=3     j=1,3,5
   1357       i=4     j=1,3,5,7
*/
#include<iostream>
using namespace std;
int main () {
    int i,j,n;
    cout<<"enter the number of rows and columns: "<<endl; cin>>n;
    for (i=1; i<=n; i++) {
        for (j=1; j<=i; j++) {
           
            cout<<2*j-1<<" ";
        }
        cout<<endl;
    }
}