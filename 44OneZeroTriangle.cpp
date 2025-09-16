/*      1 
        01
        101
        0101
*/
#include<iostream>
using namespace std;
int main () {
     int i,j,n;
    cout<<"enter the number of rows and columns: "<<endl;
    cin>>n;
    for (i=1; i<=n; i++) {
        for (j=1; j<=i; j++) {
            if((i+j)%2==0)
           cout<<0<<" ";
            else
            cout<<1<<" ";
           
        }
        cout<<endl;
    }
       
    }
