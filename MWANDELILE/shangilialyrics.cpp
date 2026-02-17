#include<iostream>
#include<windows.h>
using namespace std;
      int main(){
      	string lyrics[]={
      		//"Anastahili sifa za mioyo yetu,hallelujah ",
      		//" Hallelujah",
      		//"vigelegele kwa YESU",
      		//"Oawah oae mwanangu DAKEN",
      		//"OWAH VIPI",
      		//"jana si nimekutana na mtoto yule,wa masaki yule",
      		//"ENHEEE",
      		//"enhee yule juzi juzi apooooo      ",
      		//"mmmh mmmmmmhhhhh   ",
      		//"oooh ooh my love   ",
      		//"unanichanganyaaa  ",
      		//"ooh myyyyy  lovee            ",
      		"OOH MY LOVE",
      		"KWANI UMENIPA NINI MBONA KWAKO SISIKI ",
      		" PENZILI  LIMENOGAAAA",
      		"OOH MY BABY,MY BABY ",
      		"NINACHOJUAAAA      ",
      		"BILA WEWE SIWEZI NIENDE WAPI MIE     ",
      		"TAMBUAAA",
      		"MOYO WANGU MDOGO     USINIACHE MIE        ",
      		"NA NISIPOKUONA TU   ",
      		"ROYO YANGU JUU   JUU      ",
      		"juu juuuuu",
      		"SINA KONA KONA KWAKO SISEMI",
      		" BUU BU BU    ",
      		"buu buu ",
      		"WANAKESHA ETI TUACHANE SIE  "
      		"BABY EMBU WAAMBIE   ",
      		"HATUACHANI SIE  ",
      		"MPAKA KIAMA  ",
      		"WANAKESHA ETI TUACHANE  ",
      		"BABY EMBU WAAMBIE  ",
      		"HATUACHANI SIE  ",
      		"MPAKA KIAMA ",
		  };
		  int lines=26;
		  for(int i=0;i<lines;i++){
		  for(int j=0;j<lyrics[i].length();j++){
		  cout<<lyrics[i][j]<<flush;
		  Sleep(100);
		  }
		  cout<<endl;
		  Sleep(100);
		  }
	return 0;
	  }
