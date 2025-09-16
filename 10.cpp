/*
 Ques : Take input percentage of a student and print the Grade according to marks:
 1) 81-100 Very Good 
 2) 61-80 Good 
 3) 41-60 Average 
 4) <=40 Fail 
 */
 #include <iostream>
 using namespace std;
 int main() {
 int n;
 cout<<"Enter your percentage marks"<<endl;
 cin>>n;
 if (n>=81 and n<=100)
 cout<<"VERY GOOD"<<endl;
else if (n>=61 and n<=80)
cout<<"GOOD"<<endl;
else if (n<=40)
cout<<"FAIL"<<endl;
else
cout<<"INVALID"<<endl;
 }