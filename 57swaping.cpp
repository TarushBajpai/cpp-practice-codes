#include<iostream>
using namespace std;
int main () {
    int x,y;
    cout<<"the value of x and y enter :"<<endl; cin>>x; cin>>y;
    cout<<"the value of x and y is : "<<x<<" , "<<y<<endl;
    x=x*y;
    y=x/y;
    x=x/y;
    cout<<"after swapping \n";
    cout<<"the value of x and y is : "<<x<<" , "<<y<<endl;
    
    

}