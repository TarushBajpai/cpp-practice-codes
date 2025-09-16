#include<iostream>
using namespace std;
int main ()
{
     int n,i,rem;
     int rev=0;
     cout<<"enter the number: "<<endl; cin>>n;
     cout<<"the reverse of "<<n<<" is"<<endl;
     while (n!=0) {
        rem=n%10;
        rev=rev*10+rem;
        n=n/10;
     }
     cout<<rev<<endl;
    
} 