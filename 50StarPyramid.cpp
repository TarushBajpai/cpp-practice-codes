#include<iostream>
using namespace std; 
int main () {
    int i,j,m,n;
    cout<<"enter the number of rows and columns: "<<endl; cin>>m;
    for (i=1; i<=m; i++) {
        for (j=1; j<=m-i; j++) {
            cout<<"  ";
        }
        for (j=1; j<=i; j++){
        cout<<"* ";
        }
        for (j=1; j<=i-1; j++) {
            cout<<"* ";
        }
        
        cout<<endl;
    }
}