#include<iostream>
using namespace std;
int main () {
    int i,n;
    cout<<"enter the number: "<<endl; cin>>n;
    bool flag = true; //LET INITIALLY, THE NUMBER IS PRIME;
    for (i=2; i<=n-1; i++){
        if(n%i==0){
            flag = false; // THE NUMBER BECOMES COMPOSITE;
            break;
        }
    }
    if (n==1)
    cout<<"the number is neither prime nor composite"<<endl;
    else if (flag==true)
    cout<<"the number is prime"<<endl;
    else 
    cout<<"the number is composite"<<endl;
}