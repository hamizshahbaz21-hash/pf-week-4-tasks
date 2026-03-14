#include<iostream>
using namespace std;
 main()
{
int Holidays,workingday=63,time_of_Game,diff;


cout<<"Holidays:";
cin>>Holidays;
workingday=365-Holidays;
time_of_Game=(workingday*63+Holidays*127);
diff=30000-time_of_Game;
int hour=diff/60;
int minutes=diff%60;	
if(time_of_Game>30000)
{
cout<<"cat will run away:"<<hour<<"Hour"<<minutes<<"minutes";
}
else
{
cout<<"cat sleeps well"<<hour<<"Hours"<<minutes<<"minutes";
}
}