#include<iostream>
#include<vector>
#include<windows.h>
using namespace std;
    class SlowPrinter{
    	private:
    		int charDelay;
    		int lineDelay;
    	public:
    		SlowPrinter(int cDelay=50,int lDelay=1000){
    		charDelay=cDelay;
    		lineDelay=lDelay;
			}
			void printCharByChar(const string& text){
				for(char c;text){
					cout<<c<<flush;
					Sleep(charDelay);
				}
				cout<<endl;
			}
			void printLines(const vector<string>&lines){
			for(const string& line:lines)
			printCharByChar(line);
			Sleep(lineDelay);
		}
	};
	       int main(){
	       	SlowPrinter printer(50,1000);
	       	//to display
	       	vector<string>info={
			  "AYUBU WATSON MWANDELILE ni mwanafunzi wa chuo kikuu cha taifa cha usafishaji TANZANIA",
			  "katika tahasusi ya automobile engineering mwaka wa pili akiwa na malengo mbalimbali katika tahasusi iyo",
			  "Alizaliwa mkoani Mbeya katika wilaya ya CHUNYA ni miongoni mwa wa watoto Mzee MWANDELILE kontawa"}
		   };
		   printer.printLines(info);
		   return 0;
	}
