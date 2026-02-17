#include<iostream>
#include<cmath>
using namespace std;
 int main(){
 	double num1,num2;
 	char Operation;
 	cout<<"ENTER VALUE OF num1"<<endl;
 	cin>>num1;
 	cout<<"ENTER AN Operation(+,-,*,/)"<<endl;
 	cin>>Operation;
 	cout<<"ENTER VALUE OF num2"<<endl;
 	cin>>num2;
 	double result;
 	switch(Operation){
 		case'+':'ADDITION';
 		result =num1+num2;
 		break;
 		case '-':'SUBTRACTION';
 		result =num1-num2;
 		break;
 		case '*':'MULTIPLICATION';
 		result =num1*num2;
 		break;
 		case '/':'DIVISION';
 		  if(num2 !=0){
		  result =num1/num2;
		  }
		  else{
		  	cout<<"ERROR! THE DENOMINATOR SHOULD NOT BE ZERO"<<endl;
		  	return 0;
		  }
 		break;
 		default:
 			cout<<"INVALID OPERATION"<<endl;
 			break;
	 }
	 cout<<"result= "<<result<<endl;
	 return 0;
 }
