#include<iostream>
#include<iomanip>
using namespace std;
int main(){
	double speed[5]={23.45,65.546,30.43,48.9876,100.6763};
	cout<<left<<setw(20)<<"NUMBER OF SPEED"<<right<<setw(20)<<"Km/hr"<<endl;
	for(int i=0;i<5;i++){
		cout<<left<<setw(20)<<(i+1)<<right<<setw(20)<<fixed<<setprecision(2)<<speed[i]<<endl;
	}
	return 0;
};
