
#include<iostream>
using namespace std;
int main () {
    int i,j,m;
    cout<<"enter the rows and colums: "<<endl; cin>>m;
    for (i=1; i<=m; i++) {
        for (j=1; j<=1+m-i; j++) {
            cout<<i<<"\t";
        } 
        cout<<endl;
    }
}