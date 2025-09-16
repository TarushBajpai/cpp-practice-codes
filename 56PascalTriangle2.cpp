#include<iostream>
using namespace std;
int fact(int n) {
    int f,i;
    f=1;
    for(i=1; i<=n; i++)
     f*=i;
return f;
}
int comb(int n,int r) {
    int a,b,c;
    a=fact(n);
    b=fact(r);
    c=fact(n-r);
    return a/(b*c);
       
}
int main () {
int i,j,n;
cout<<"enter the number of rows :"<<endl; cin>>n;
for (i=0;i<=n;i++) {
    for (j=0; j<=n-i; j++) {
        cout<<"  ";
    }
     for (j=0; j<=i; j++) {
        cout<<comb(i,j)<<"   ";
    }
      cout<<endl;
 }

}
