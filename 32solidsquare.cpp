#include<iostream>
using namespace std;
int main ()
{
// printint a solid square;
int i,j; int m,n;
cout<<"enter the number of rows:"<<endl; cin>>m;
cout<<"enter the number of columns:"<<endl; cin>>n;
for ( i=1; i<=m; i++) {
    for (j=1; j<=n; j++) {
        cout<<"*\t";
    }
    cout<<endl;
} 


}