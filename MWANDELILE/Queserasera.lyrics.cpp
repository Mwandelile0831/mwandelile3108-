#include<iostream>
#include<windows.h>
using namespace std;
      int main(){
      	string lyrics[]={
      		//"Anastahili sifa za mioyo yetu,hallelujah ",
      		//" Hallelujah",
      		//"vigelegele kwa YESU",
      		"WHEN I WAS JUST A LITTLE BOY",
      		"I ASKED MY FATHER,'WHAT WILL I BE'",
      		"WILL I BE HANDSOME,WILL I BE RICH",
      		"HERE'S WHAT HE SAID TO ME",
      		"QUE SERA,SERA          ",
      		"WHATEVER WILL BE,  WILL BE     ",
      		"THE FUTURE'S NOT OURS TO SEE    ",
      		"QUE SERA SERA     ",
      		"            ",
      		"WHAT WILL BE,WILL BE",
      		"                            ",
      		"                            ",
      		"NOW I HAVE CHIDREN OF MY OWN  ",
      		"THEY ASK THEIR FATHER,WHAT WILL I BE  ",
      		"WILL I BE PRETTY   WILL I BE RICH  ",
      		"I TELL THEM TENDERLY  ",
      		"QUE SERA SERA   "
      		"WHATEVER WILL BE,WILL BE  ",
      		"THE FUTURE'S NOT OURS TO SEE",
      		"QUE SERA SERA",
      		"WHAT WILL BE,WILL BE",
      		"QUE SERA SERA    "
      		"WHAT WILL BE WILL BE  "
		  };
		  int lines=20;
		  for(int i=0;i<lines;i++){
		  for(int j=0;j<lyrics[i].length();j++){
		  cout<<lyrics[i][j]<<flush;
		  Sleep(150);
		  }
		  cout<<endl;
		  Sleep(100);
		  }
	return 0;
	  }
