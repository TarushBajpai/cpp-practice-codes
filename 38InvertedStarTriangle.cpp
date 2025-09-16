/*
****        i=1   j=1,2,3,4
***         i=2   j=1,2,3                 jmax + i =1+n      
**          i=3   j=1,2                    j=1+n-i         
*           i=4   j=1
*/
#include<iostream>
using namespace std;
int main () {
    int i,j,n;
    cout<<"enter the number of rows and columns:"<<endl;
    cin>>n;
    for (i=1; i<=n; i++) {
        for (j=1; j<=n+1-i; j++) {
           
            cout<<"*\t";
        }
        cout<<endl;
    }
}
