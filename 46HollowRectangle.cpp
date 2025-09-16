#include<iostream>
using namespace std;
int main () {
  int i,j,n,m;
  cout<<"enter the number of rows and columns : "<<endl; cin>>m; cin>>n;
  for (i=1; i<=m; i++) {
    for (j=1; j<=n; j++) {
        if (i==1 or i==m)
        cout<<"* ";
        else if ( j==1 or j==n)
        cout<<"* ";
        else 
        cout<<"  ";
        
    }
    cout<<endl;
  }
}