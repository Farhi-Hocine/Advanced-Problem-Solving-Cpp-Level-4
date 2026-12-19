#pragma warning(disable : 4996)
#include <iostream>
#include <ctime>
#include "DateLib.h"

using namespace std;
/*
		C:\Users\PC\Desktop\Programming-advicing\Libraries\Headrs_Files
*/

bool IsDateWithinPeriod(stPeriod Period, stDate Date)
{
	return !(Datelib::IsDate1BeforeDate2(Date,Period.DateFrom) ||
		Datelib::IsDate1BeforeDate2(Period.DateTo,Date));
}


int main()
{
	cout << "Enter period :";
	stPeriod Period = Datelib::ReadFullPeriod();
	stDate Date = Datelib::ReadFullDate();
	cout << endl;
	cout << IsDateWithinPeriod(Period, Date);




	system("pause>0");
	return 0;
}