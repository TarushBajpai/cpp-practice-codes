#include<iostream>
using namespace std;
int main () {
int x,y;
cout<<"enter the value of x and y respectively "<<endl;
cin>>x; cin>>y;
if(x==0)
cout<<"The coordinates lies on the y axis"<<endl;
else if (y==0)
cout<<"The coordinates lies on the x axis"<<endl;
else if(x>0 and y>0)
cout<<"the coordinate lies in the first qurdant"<<endl;
else if(x<0 and y>0)
cout<<"The coordinate lies in the second quadrant"<<endl;
else if(x>0 and y<0)
cout<<"the corodinates lies in the third qudrannt"<<endl;
else if(x<0 and y<0)
cout<<"The coordinates lies in the fourth qudrant"<<endl;
else
cout<<"invalid input"<<endl;
}