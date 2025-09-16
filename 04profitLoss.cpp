#include<iostream>
using namespace std;
int main() {
int cp,sp,p,l;
cout<<"enter the cost price of the product\n";
cin>>cp;
cout<<"enter the selling price of the product\n";
cin>>sp;
if(sp>cp) {
    p=sp-cp;
    cout<<"Its a profit of rupees : "<<p<<endl;
}else if(sp=cp){
    cout<<"There is neither profit nor loss"<<endl;

}else{
    l=sp-cp;
    cout<<"its a loss of rupees : "<<l<<endl;
    
}


}