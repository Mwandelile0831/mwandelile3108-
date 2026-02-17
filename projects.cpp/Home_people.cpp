#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
int main()
{
   const int NUM_PEOPLE = 5;
    string Full_name [NUM_PEOPLE];
    string university [NUM_PEOPLE];
    string course [NUM_PEOPLE];
    string city [NUM_PEOPLE];
    int age [NUM_PEOPLE];
    for (int i = 0; i < NUM_PEOPLE; i++){
      cout << " Enter details for person " << (i + 1) << endl;
      cout << " Full Name: ";
      cin >> Full_name[i];
      cout << " University: ";
      cin >> university[i];
      cout << " Course: ";
      cin >> course[i];
      cout << " City: ";
      cin>>city[i];
      cout << " Age: ";
      cin >> age[i];
    }

    cout <<"*****************DETAILS OF PEOPLE ENTERED***************" << endl;
    cout<<left<<setw(25)<<"Full Name"<<setw(20)<<"University"<<setw(15)<<"Course"<<setw(15)<<"City"<<setw(5)<<"Age"<<endl;
    for (int i = 0; i < NUM_PEOPLE; i++){
      cout << left << setw(25) << Full_name[i] << setw(20) << university[i] << setw(15) << course[i] << setw(15) << city[i] << setw(5) << age[i] << endl;
    }
    //ANALYSIS OF DATA FOR DETAILS OF PEOPLE ENTERED
      cout <<"***************VOTING ELIGIBILITY***************" << endl;
    for(int i = 0; i < NUM_PEOPLE;i++){
      if (age[i] > 18){
        cout << Full_name[i] << " is eligible for voting" << endl;
  }
      else{
        cout << Full_name[i] << " is not eligible for voting" << endl;
    }
	}
   return 0;

}
