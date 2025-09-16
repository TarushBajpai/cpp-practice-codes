#include<iostream>
using namespace std;
int main () {
    int i,j,n;
    cout<<"enter the number of rows and columns:"<<endl;
    cin>>n;
    for (i=1; i<=n; i++) {
        for (j=1; j<=n+1-i; j++) {
            //  cout<<i<<"\t";      i print karane par saari rows same rehti hain
            // cout<<j<<"\t";       j print karane par saari columns same rehte hain;
            cout<<char(j+64)<<" ";
        }
        cout<<endl;
    }
}
