#include<iostream>
using namespace std;

int main(){
	int m;
	cout<<"enter your month"<<endl;
	cin>>m;
	switch(m){
		case 1:case 5: case 3:case 7: case 8: case 10: case 12:
			cout<<"31 days "<<endl;
			break;
			case 4: case 6: case 9: case 11: cout<<"30 days"<<endl;
			break;
			case 2: cout<<"28 days or 29 days"<<endl;
			break;
			default: cout<<"invalid data"<<endl;
	}
	return 0;
}
