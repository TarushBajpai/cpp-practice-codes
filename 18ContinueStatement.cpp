//print all odd numbers between 1 to 100 using continue statement;
#include<iostream>
using namespace std;
int main () {
    int i;
    for(i=0; i<=100; i++){
        if (i%2==0) continue;
        cout<<i<<" "<<endl;
    }
}