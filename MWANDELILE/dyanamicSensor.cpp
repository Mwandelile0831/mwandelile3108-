#include<iostream>
using namespace std;
int main(){
	int sensorReading=4;
	float* sensor=new float[sensorReading];
	cout<<"ENTER FOUR SENSOR READINGS:"<<endl;
	for(int i=1;i<5;i++){
		cin>>sensor[i];
	}
	cout<<"YOU ENTERED;"<<endl;
	for(int i=1;i<5;i++){
		cout<<sensor[i]<<endl;
	}
	delete sensor;
	return 0;
	}
