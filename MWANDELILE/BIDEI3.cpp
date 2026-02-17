#include<iostream>
#include<string>
#include<windows.h>
     using namespace std;
     
     void typeline(string text,int delay =150){
     	for(size_t i=0;i<text.size(); i++){
     		cout<<text[i]<<flush;
     		Sleep(delay);
		 }
		 cout<<endl;
		 Sleep(700);
	 }
	     int main(){
	     	string name;
	     cout<<" ITS TIME TO CELEBRATE ANOTHER AMAZING YEAR OF LIFE WHICH IS GIFT FROM OUR ALMIGHTY YESHOUA THE CHRIST"<<endl;
		 getline(cin,name);
		 if(name.empty()) name="AYUBU WATSON MWANDELILE ";
		 
		 cout<<"lets sing together"<<endl;
		 
		 typeline("ULIYOTENDA KWANGU NI MENGI");
		 typeline("SHUHUDA ZAKO HAZIELEZEKI");
		 typeline("UMEFANYA HILI,UMEFANYA LILE");
		 typeline("UMENIPA JINA,BABA NINASHUKURU");
		 cout<<" I WISH MY SELF AN AMAZING DAY "<<name<<endl;
		 return 0;	
		 }
