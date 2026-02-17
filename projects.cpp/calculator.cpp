#include<iostream>
using namespace std;

int main(){
	char op;
	float a,b;
	cout<< "enter operator(+,-,*,/)"<<endl;
	cin>>op;
	cout<<"enter a and b"<<endl;
	cin>>a>>b;
	switch(op){
		case '+':cout<<"result"<<a+b<<endl;
		break;
		case '-':cout<<"result"<<a-b<<endl;
		break;
		case '*':cout<<"result"<<a*b<<endl;
		break;
		case '/':
		if(b!=0)cout<<"result"<<a/b<<endl;
		else{
			cout<<"it is infinity"<<endl;
		}
		break;
		default:cout<<"invalid operator"<<endl;
		
	}
	return 0;
}
