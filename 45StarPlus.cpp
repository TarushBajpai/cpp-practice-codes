#include<iostream>
using namespace std;
int main () {
  int i,j,n;
  cout<<"enter the number of rows and columns : "<<endl; cin>>n;
  for (i=1; i<=n; i++) {
    for (j=1; j<=n; j++){
        if(i==3 or j==3)
        cout<<"* ";
        else
       cout<<"  ";
    }
    cout<<endl;
  }
}