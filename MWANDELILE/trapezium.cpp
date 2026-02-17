#include<iostream>
using namespace std;
float area(float a,float b,float h){
	return (a+b)*0.5*h;
	} 
      int main(){
      	float a,b,h;
      	cout<<"enter a value of a"<<endl;
      	cin>>a;
      	cout<<"enter a value of b"<<endl;
      	cin>>b;
      	cout<<"enter a value of h"<<endl;
      	cin>>h;
      	cout<<"Area of trapezium is:"<<area(a,b,h)<<endl;
      	return 0;
	  }
