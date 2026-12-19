#pragma warning(disable : 4996)
#include <iostream>
#include <ctime>
#include "DateLib.h"

using namespace std;
/*
		C:\Users\PC\Desktop\Programming-advicing\Libraries\Headrs_Files
*/

short CalculateVacationDays(stDate StartDate, stDate EndDate)
{
	short VacationDays = 0;
	while (!Datelib::IsDate1EqualDate2(StartDate, EndDate))
	{
		if (Datelib::IsBusinessDay(StartDate))
			VacationDays++;
		StartDate = Datelib::IncreaseDateByOneDay(StartDate);
	}
	return VacationDays;
}


int main()
{
	stDate Date1 = Datelib::ReadFullDate();
	stDate Date2 = Datelib::ReadFullDate();
	Datelib::PrintDate(Date1);
	Datelib::PrintDate(Date2);
	cout << endl << "the vacation : \n";
	cout << CalculateVacationDays(Date1, Date2);


	
	system("pause>0");
	return 0;
}