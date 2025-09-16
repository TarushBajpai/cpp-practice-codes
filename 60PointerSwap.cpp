#include<iostream>
using namespace std;
int swap(int *a,int *b) {
    int temp = *a;
    *a=*b;
    *b=temp;
}
int main () {
int x,y;
cout<<"enter the value of x and y respectively :"<<endl; cin>>x; cin>>y;
cout<<"BEFORE SWAPING "<<endl;
cout<<"x == "<<x<<endl<<"y == "<<y<<endl;
swap(&x,&y);
cout<<"AFTER SWAPING "<<endl;
cout<<"x == "<<x<<endl<<"y == "<<y<<endl;


    return 0;
}