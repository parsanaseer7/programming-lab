/*
.Lab    :  Programming Fundamental
.Name   :  Parsa Naseer
.Rollno :  2026-SE-30
.Date   :  12/12/26
.Purpose:  Convert total seconds into hours, minutes and seconds.
*/
#include <iostream>
using namespace std;
int main()
{
int totalSeconds;
int hours, remaining, minutes, seconds;
cout << "Enter total seconds: ";
cin >> totalSeconds;
hours = totalSeconds / 3600;
remaining = totalSeconds % 3600;
minutes = remaining / 60;
seconds = remaining % 60;
cout << totalSeconds << " seconds = "<< hours << " h "<< minutes << " min " << seconds << " s" << endl;
return 0;
}
