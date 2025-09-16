#include<iostream>
using namespace std;
int main() {
int n;
/*some working is required incomplete code*/
cout<<"Enter a number: "<<endl;
cin>>n;
if ((n%3==0 && n%5==0 ) and (n%15!=0)) {
    cout<<"The Number Is Divisible by 5 and 3 but not by 15"<<endl;
}else if ((n%3==0 and n%5==0) and (n%15==0)) {
    cout<<"The Number Is Divisible by 5,3 and 15"<<endl;
}else if ((n%3!=0 and n%5!=0) and n%15==0){
    cout<<"the number is divisible by 15 only"<<endl;
}


}