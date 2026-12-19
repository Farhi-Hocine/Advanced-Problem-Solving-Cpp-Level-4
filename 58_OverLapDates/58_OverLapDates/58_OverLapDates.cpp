#pragma warning(disable : 4996)
#include <iostream>
#include <ctime>
#include "DateLib.h"

using namespace std;
/*
		C:\Users\PC\Desktop\Programming-advicing\Libraries\Headrs_Files
*/
struct stPeriod
{
	stDate DateFrom;
	stDate DateTo;
};

bool IsOverLapDates(stPeriod Period1, stPeriod Period2)
{

	if (Datelib::Compare2Dates(Period1.DateTo, Period2.DateFrom) == enDateCompare::Before ||
		Datelib::Compare2Dates(Period1.DateFrom, Period2.DateTo) == enDateCompare::After)
		return false;
	return true;
}
stPeriod ReadFullPeriod()
{
	stPeriod Period;
	cout << "\nDate From :";
	Period.DateFrom= Datelib::ReadFullDate();
	cout << "\nDate To :";
	Period.DateTo = Datelib::ReadFullDate();
	return Period;
}


int main()
{
	cout << "Enter period One :";
	stPeriod Period1 = ReadFullPeriod();
	cout << "\nEnter period Two :";
	stPeriod Period2 = ReadFullPeriod();
	cout << "\n\n" << IsOverLapDates(Period1, Period2);

	cout << endl;




	system("pause>0");
	return 0;
}