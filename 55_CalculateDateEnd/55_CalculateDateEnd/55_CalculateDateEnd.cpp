#pragma warning(disable : 4996)
#include <iostream>
#include <ctime>
#include "DateLib.h"

using namespace std;
/*
		C:\Users\PC\Desktop\Programming-advicing\Libraries\Headrs_Files
*/

stDate CalculateVacationReturnDate(stDate DateFrom, short VacDays)
{
	
	while (VacDays)
	{
		if (Datelib::IsBusinessDay(DateFrom))
			VacDays--;
		DateFrom = Datelib::IncreaseDateByOneDay(DateFrom);
	}
	return DateFrom;
}

int main()
{
	stDate Date1 = Datelib::ReadFullDate();
	Datelib::PrintDate(Date1);
	cout << endl << "the vacation end: \n";
	stDate DateEnd = CalculateVacationReturnDate(Date1, 2);

	Datelib::PrintDate(DateEnd);



	system("pause>0");
	return 0;
}