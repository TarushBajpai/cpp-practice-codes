// A       i=1 , j=1     
// AB      i=2 , j=1,2    
// ABC     i=3 , j=1,2,3               this shows that j<=i
// ABCD    i=4 , j=1,2,3,4

#include<iostream>
using namespace std;
int main () {
    int i,j,m,n;
    cout<<"enter the number of rows and columns:"<<endl;
    cin>>m;  cin>>n;
    for (i=65; i<=m+65; i++ ) {
        for (j=65; j<=i; j++) {
            cout<<char(j)<<"\t";
        }
        cout<<endl;
    }
}