/*
ABCD
ABCD
ABCD
*/

#include<iostream> 
using namespace std;
int main () {
    int i,j,m,n;
    cout<<"enter the number of rows: "<<endl; cin>>m;
    cout<<"enter the number of columns: "<<endl; cin>>n;
    for (i=65; i<m+65; i++) {
        for ( j=65; j<n+65; j++) {
            cout<<char(j)<<"\t";
        }
        cout<<endl;
    }

}
