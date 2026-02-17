#include<iostream>
#include<string>

using namespace std;

int main(){
	string language;
	int password;
	int amount;
	cout<<"enter your card and choose language (kiswahili english)"<<endl;
	cin>>language;
	if(language==kiswahili){
		cout<<"ingiza number ya siri"<<endl;
		cin>>password;
		password=123;
	}else if(language=='english'){
		cout<<"enter your password"<<endl;
		cin>>password;
		password=123;
			}
			else{
				cout<<"try again"<<endl;
			}
			return 0;
}
