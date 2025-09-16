#include<iostream>
using namespace std;
int main () {
cout<<"enter a number"<<endl;
int a;
cin>>a;
if (a<0){a=-a;
    if(a>=100 && a<1000){
    cout<<"its a 3 digit number"<<endl;
    }else {
    cout<<"its not a 3 digit number"<<endl;
    }

}else{
     if(a>=100 && a<1000){
    cout<<"its a 3 digit number"<<endl;
    }else {
    cout<<"its not a 3 digit number"<<endl;
    }
}


}