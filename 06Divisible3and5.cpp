#include<iostream>
using namespace std;
int main () {
    int n;
    cout<<"enter the number"<<endl;
    cin>>n;

    if(n%3==0 and n%5==0) {
        cout<<"Its divisible by both 3 and 5"<<endl;
    } else if(n%5!=0 and n%3!=0){
        cout<<"Its not divisible by 3 or 5"<<endl;
    }
    else{
    if(n%3==0)
    cout<<"its divisible by 3 only"<<endl;
    if(n%5==0)
    cout<<"its divisible by 5 only"<<endl;
    }
}