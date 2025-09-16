#include<iostream>
#include<cstdio> 
using namespace std;
int main () {
    int x,y;
    scanf("%d%d",&x,&y);
    printf("the value of x is %d and y is %d \n",x,y);
    x=x*y;
    y=x/y;
    x=x/y;
    cout<<"after swapping \n";
    printf("the value of x is %d and y is %d \n",x,y);
    

}
