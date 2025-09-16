/*
1            i=1 j=1
AB           i=2 j=1,2                j<=i;
123          i=3 j=1,2,3
ABCD         i=4 j=1,2,3,4
12345        i=5 j=1,2,3,4,5
*/
#include<iostream>
using namespace std;
int main () {
    int i,j,m,n;
    cout<<"enter the number of rows "<<endl; cin>>m;
    for (i=1; i<=m; i++) {
        for (j=1; j<=i; j++) {
            if (i%2!=0)
            cout<<j<<"\t";
            else
            cout<<char(j+64)<<"\t";
        }
        cout<<endl;
    }
}