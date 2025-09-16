#include<iostream>
using namespace std;
 void swap(int& x,int& y) {
        int temp =x;
        x=y;
        y=temp;
      
    }
    int main () {
        int x,y;
        cout<<"enter the value of x and y repectively"<<endl; cin>>x; cin>>y;
        cout<<"x and y : "<<x<<","<<y<<endl;
        swap(x,y);
        cout<<"x and y : "<<x<<","<<y<<endl;

}
