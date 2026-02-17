#include<iostream>
using namespace std;
int main()
{
	char choice;
	do{
		long long factorial;
		int num;
		cout<<"Enter a number to find it's factorial"<<endl;
		cin>>num;
		if (num < 0){
			cout<<"INVALID! No negative factorial number in the world to be found"<<endl;
		}
		else if (num == 0 && num == 1){
			cout<<"it's factorial value is: "<<num<<endl;
		}
		else{
			for(int i = 2; i < num; i++){
				factorial *= i;
				cout<<"Factorial of "<<num<<" is equal to "<<factorial<<endl;
			}
		}
	}
	cout<<"Do you wish to continue find anaother factorial of another number?"<<endl;
	cin>>choice;
	while( choice ='yes' || choice = 'YES');
	     cout<<"THANKS FOR USING OUR PROGRAM"<<endl;
	     continue;
	return 0;     
}
