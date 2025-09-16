#include<iostream>
using namespace std;
int main () {
    int i,j,m,n;
    cout<<"enter the number of rows and columns:"<<endl;
    cin>>m>>n;
    for ( i=65; i<m+65; i++) {
        for (j=65; j<n+65; j++) {
            cout<<char(i)<<"\t";
        }
        cout<<endl;
    }
}
