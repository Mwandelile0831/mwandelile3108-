#include<iostream>
using namespace std;
 void divide(int X,int Y){
 	try{  int Z=X/Y;
 		if(Y != 0){
 			cout<<"Division is "<<Z<<endl;
		 }
		 else{
		 	cout<<"THE DENOMINATOR 'Y' SHOULD BE NOT ZERO"<<endl;
		 }
	 }
	 catch(const char *S){
	 	cout<<S;
	 }
 }
         int main(){
  	int a,b,Z;
  	cout<<"Enter value of a ";
  	cin>>a;
  	cout<<"Enter value of b ";
  	cin>>b;
  	divide(a,b);
  //	cout<<"Division is "<<Z<<endl;
  }
