// *       i=1 , j=1     
// **      i=2 , j=1,2    
// ***     i=3 , j=1,2,3               this shows that j<=i
// ****    i=4 , j=1,2,3,4

#include<iostream>
using namespace std;
int main () {
    int i,j,m,n;
    cout<<"enter the number of rows and columns:"<<endl;
    cin>>m;  cin>>n;
    for (i=1; i<=m; i++ ) {
        for (j=1; j<=i; j++) {
            cout<<"*"<<"\t";
        }
        cout<<endl;
    }
}