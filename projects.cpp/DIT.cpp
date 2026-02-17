#include<iostream>
#include<iomanip>
using namespace std;
int main(){
 float temperature;
 //Body temperature dashboard.
 cout<<"PATIENT VITAL SIGNS ASSESSMENT"<<endl;
 //Assign body temperature
 cout<<left<<setw(20)<<"Enter Body Temperature in Celsius degree"<<endl;
 cin>>temperature;
 if (temperature < 36.5){
 	cout<<"Hypothermia,temperature is: "<<temperature<<" Celsius"<<endl;
 }	
 else if(temperature >= 36.5 && temperature <= 37.5){
 	cout<<"Normal Temperature,Your temperature is: "<<temperature<<"Celsius"<<endl;
 }
 else{
 	cout<<"Fever,Your tempearature is: "<<temperature<<"Celsius"<<endl;
 }
 	
	return 0;
}
