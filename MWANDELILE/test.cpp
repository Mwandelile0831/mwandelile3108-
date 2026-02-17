#include<iostream>
#include<iomanip>
using namespace std;
    int main()
   {
   	int array[5];
   	cout<<"enter five numbers"<<endl;
   	for(int i = 0; i < 5; i++ ){
   		cin >> array[i];
	   }
	int max = array[0];
	   for (int i = 1; i < 5; i++){
	   	if(array[i] > max){
	   		max = array[i];
		   }
	   }
	   cout<<"maximum number is: "<<max<<endl;
	   return 0;
}
