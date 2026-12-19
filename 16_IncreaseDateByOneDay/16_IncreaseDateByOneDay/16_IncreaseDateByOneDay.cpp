#include <iostream>
#include "DateLib.h"
using namespace std;
/*
       C:\Users\PC\Desktop\Programming-advicing\Libraries
*/
struct stDate
{
	short Year;
	short Month;
	short Day;
};
stDate ReadFullDate()
{
	stDate Date;
	Date.Day = Datelib::ReadDay();
	Date.Month = Datelib::ReadMonth();
	Date.Year = Datelib::ReadYear();
	return Date;
}
stDate IncreaseDateByOneDay(stDate Date)
{
	if (Datelib::IsLastDayInMonth(Date))
	{
		if (Datelib::IsLastMonthInYear(Date.Month))
		{
			Date.Year++;
			Date.Month = 1;
			Date.Day = 1;
		}
		else
		{
			Date.Month++;
			Date.Day = 1;
		}
	}
	else
		Date.Day++;
	return Date;
}


int main()
{
	stDate Date1 = ReadFullDate();

	Date1 = IncreaseDateByOneDay(Date1);

	cout << endl << Date1.Day << "/" << Date1.Month << "/" << Date1.Year;


	system("pause>0");
	return 0;
}