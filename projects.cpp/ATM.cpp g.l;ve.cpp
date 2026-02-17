#include<iostream>
using namespace std;

int main(){
	int choice;
	int amount;
	int deposit;
	
	cout<<"1.withdraw "<<endl;
	cout<<"2.deposit "<<endl;
	cout<<"balance "<<endl;
	cin>>choice;
	switch(choice){
		case 1:cout<<"enter your amount want to withdraw"<<endl;

		break;
		case 2:cout<<"you can deposit "<<endl; cin>>deposit;
		break;
		case 3:cout<<"you balance is "<<endl;
		break;
		default: cout<<"invalid choose"<<endl;
		
	}
	return 0;
}

