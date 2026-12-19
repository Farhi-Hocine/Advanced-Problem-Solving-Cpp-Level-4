#pragma warning(disable : 4996)
#include <iostream>
#include <ctime>
#include "DateLib.h"

using namespace std;
/*
		C:\Users\PC\Desktop\Programming-advicing\Libraries\Headrs_Files
*/
bool IsValidDay(stDate Date)
{

	return Datelib::NumberOfDaysInAMonth(Date.Month, Date.Year) >= Date.Day && Date.Day >=1;
}
bool IsValidMonth(stDate Date)
{
	return Date.Month >= 1 && Date.Month <= 12;
}

bool IsValidDate(stDate Date)
{
	return (IsValidDay(Date) && IsValidMonth(Date));
}

int main()
{

	stDate Date = Datelib::ReadFullDate();
	cout << endl;
	cout << IsValidDate(Date);



	system("pause>0");
	return 0;
}