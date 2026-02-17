#include<iostream>
#include<iostream>
using namespace std;
    struct car{
    	string brand;
    	string model;
        	int year;
	};
	int main(){
	car Mycar1;
        Mycar1.brand="BAYERISCHE MOTOREN WERKE(BMW)";
        Mycar1.model="X5";
    car Mycar2;
        Mycar2.model="Mustang";
        Mycar2.year=2024;
    cout<<Mycar1.brand<<","<<Mycar1.model<<","<<Mycar1.year<<endl;
    cout<<Mycar2.brand<<","<<Mycar2.model<<","<<Mycar2.year<<endl;
    cout<<sizeof(Mycar1)<<endl;
    cout<<sizeof(Mycar2)<<endl;
return 0;
}
