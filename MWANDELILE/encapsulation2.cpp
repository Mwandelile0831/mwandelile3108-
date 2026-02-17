#include<iostream>
using namespace std;
    class car{
private:
	int speed;
	int fuel;
public:
	void setspeed(int s){
		if(s>=0) speed=s;
	}	
	int getspeed(){
		return speed;
	}
	void setfuel(int f){
		if(f>=0) fuel=f;
	}
	int getfuel(){
		return fuel;
	}
	};
	     int main(){
	     	car Mycar;
	        Mycar.setspeed(300);
	     	Mycar.setfuel(500);
	 cout<<"The car speed is "<<Mycar.getspeed()<<"Km/hr"<<endl;
	 cout<<"The car fuel is "<<Mycar.getfuel()<<"Litres"<<endl;
	          return 0;    	
		 }
