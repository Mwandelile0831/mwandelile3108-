#include<iostream>
using namespace std;
      int main(){
      try{
	  int age;
	  cout<<"Enter your age"<<endl;
	  cin>>age;
	  if(age>=18){
	  	cout<<"Access granted-You are old enough!"<<endl;
	  }
	  else{
	  	throw(age);
	  }
	  }	
	  catch(int myNum){
	  	cout<<"Access denied-You must be atleast 18 years old"<<endl;
	  	cout<<"Your age is "<<myNum;
	  }
	  return 0;
	  }
