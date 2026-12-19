#pragma warning(disable : 4996)
#include <iostream>
#include <ctime>
#include "DateLib.h"

using namespace std;
/*
			C:\Users\PC\Desktop\Programming-advicing\Libraries\Headrs_Files
*/

stDate IncreasDateByXDays(stDate Date,short NumDays)
{
	for (size_t i = 0; i < NumDays; i++)
	{
		Date = Datelib::IncreaseDateByOneDay(Date);
	}
	return Date;
}
stDate IncreasDateByOneWeek(stDate Date)
{

	return IncreasDateByXDays(Date,7);
}
stDate IncreasDateByXWeek(stDate Date,short NumWeek)
{

	for (size_t i = 0; i < NumWeek; i++)
	{
		Date = IncreasDateByOneWeek(Date);
	}

	return Date;
}
stDate IncreasDateByOneMonth(stDate Date)
{
	if (Date.Month == 12)
	{
		Date.Month = 1;
		Date.Year++;
	}
	else
	{
		Date.Month++;
	}
	//last check day in date should not exceed max days in thecurrent month
		// example if date is 31/1/2022 increasing one month should not be 31 / 2 / 2022, it should
		// be 28/2/2022
	short NumberOfDaysInCurrentMonth = Datelib::NumberOfDaysInAMonth(Date.Month, Date.Year);
	if (Date.Day > NumberOfDaysInCurrentMonth)
	{
		Date.Day = NumberOfDaysInCurrentMonth;
	}
	return Date;
}
stDate IncreasDateByXMonth(stDate Date, short NumMonth)
{

	for (size_t i = 0; i < NumMonth; i++)
	{
		Date = IncreasDateByOneMonth(Date);
	}

	return Date;
}
stDate IncreasDateByOneYear(stDate Date)
{
	return IncreasDateByXMonth(Date, 12);
}
stDate IncreasDateByXYear(stDate Date, short NumYear)
{

	for (size_t i = 0; i < NumYear; i++)
	{
		Date = IncreasDateByOneYear(Date);
	}

	return Date;
}
stDate IncreasDateByXYearFaster(stDate Date, short NumYear)
{

	Date.Year += NumYear;

	return Date;
}
stDate IncreasDateByOneDecad(stDate Date)
{
	return IncreasDateByXYear(Date, 10);
}
stDate IncreasDateByXDecad(stDate Date, short NumDecad)
{

	for (size_t i = 0; i < NumDecad; i++)
	{
		Date = IncreasDateByOneDecad(Date);
	}

	return Date;
}
stDate IncreasDateByXDecadFaster(stDate Date, short NumDecad)
{

	Date.Year += NumDecad*10;
	return Date;
}
stDate IncreasDateByOneCentury(stDate Date)
{

	Date.Year += 100;
	return Date;
}


int main()
{
	stDate Date = Datelib::ReadFullDate();
	stDate Date2 = Date;
	cout << "\nDate After: \n";

	Date = IncreasDateByXDays(Date,10);
	cout << "\n02-Adding 10 days is: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year;
	Date = IncreasDateByOneWeek(Date);
	cout << "\n03-Adding one week is: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year;
	Date = IncreasDateByXWeek(Date,10);
	cout << "\n04-Adding 10 weeks is: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year;
	Date = IncreasDateByOneMonth(Date);
	cout << "\n05-Adding one month is: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year;

	Date = IncreasDateByXMonth( Date,5);
	cout << "\n06-Adding 5 months is: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year;
	Date = IncreasDateByOneYear(Date);
	cout << "\n07-Adding one year is: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year;
	Date = IncreasDateByXYear( Date,10);
	cout << "\n08-Adding 10 Years is: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year;
	Date = IncreasDateByXYearFaster(Date,10);
	cout << "\n09-Adding 10 Years (faster) is: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year;
	Date = IncreasDateByOneDecad(Date);
	cout << "\n10-Adding one Decade is: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year;

	system("pause>0");
	return 0;
}