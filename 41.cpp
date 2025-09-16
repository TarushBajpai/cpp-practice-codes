/*
4         i=1  j=4                     1
43        i=2  j=4,3                   12         j+i=n+1
432       i=3  j=4,3,2                 123        j=n+1-i
4321      i=4  j=4,3,2,1               1234
*/
#include<iostream>
using namespace std;
int main () {
    int i,j,n;
    cout<<"enter the number of rows and columns:"<<endl;
    cin>>n;  
    for (i=1; i<=n; i++ ) {
        for (j=1; j<=i; j++) {
            cout<<n+1-j<<"\t";
        }
        cout<<endl;
    }
}