#include<iostream>
#include<vector>
#include<windows.h> //f6r sleep
using namespace std;
   class AYUBU{
   	     public:
   	     string myName;
   	     string myParents;
   	     string myFamily;
		 int myAge;
		 float myHeigth;
		 string myPrimaryschool;
		 string mySecondaryschool;
		 string myAdvancedschool;
		 string myUniversity;
		 string myCourse;
};    
    int main(){
    	//create an object of class
   	      AYUBU Details;
   	      //assign values into variables
   	     Details.myName="AYUBU WATSON KONGOLO MWANDELILE";
   	     Details.myParents="WATSON KONGOLO MWANDELILE,NAOMI KITALIMA MWANDELE";
   	     Details.myFamily="ENJOY,AMASHA,BARTON,OBEDY,MIRIAMU";
   	     Details.myAge=22;
   	     Details.myHeigth=190.45;
   	     Details.myPrimaryschool="GOMBE,Mbeya.";
   	     Details.mySecondaryschool="KIBAHA SECONDARY SCHOOL,Pwani.";
   	     Details.myAdvancedschool="KISIMIRI SECONDARY SCHOOL,Arusha.";
   	     Details.myUniversity="NATIONAL INSTITUTE OF TRANSPORT(N.I.T),DSM.";
   	     Details.myCourse="AUTOMOBILE ENGINEERING";
   	     //print the atrribute values
   	     cout<<"My name is "<<Details.myName<<endl;
   	     cout<<"My parents are "<<Details.myParents<<endl;
   	     cout<<"My family is "<<Details.myFamily<<endl;
   	     cout<<"My age is "<<Details.myAge<<" years old"<<endl;
   	     cout<<"My primary school is "<<Details.myPrimaryschool<<endl;
   	     cout<<"My secondary school is "<<Details.mySecondaryschool<<endl;
   	     cout<<"My advanced school is "<<Details.myAdvancedschool<<endl;
   	     cout<<"My university is "<<Details.myUniversity<<endl;
   	     cout<<"My course is "<<Details.myCourse<<endl;
   	     return 0;
}
