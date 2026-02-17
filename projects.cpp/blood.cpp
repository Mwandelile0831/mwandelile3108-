#include<iostream>
using namespace std;
int main(){
	cout<<"LABORATORY TEST RESULT INTERPRETATION"<<endl;
	cout<<"THE FOLLOWING ARE THE CODES AND THEIR MEANING"<<endl;
	cout<<"1.BLOOD SUGAR"<<endl;
	cout<<"2.BLOOD PRESSURE"<<endl;
	cout<<"3.CHOLESTEROL"<<endl;
	cout<<"4.CHOLESTEROL"<<endl;
	int code;
	cout<<"ENTER CODE TO BE DISPLAYED"<<endl;
	cin>>code;
	switch(code){
		case 1:
			cout<<"BLOOD SUGAR"<<endl;
			break;
		case 2:
		    cout<<"BLOOD PRESSURE"<<endl;
		    break;
		case 3:
		    cout<<"CHOLESTEROL"<<endl;
		    break;
		case 4:
		    cout<<"HEMOGLOBIN"<<endl;
			break;
		default:	
		cout<<"INVALID CODE"<<endl;				
	}
	return 0;
}
