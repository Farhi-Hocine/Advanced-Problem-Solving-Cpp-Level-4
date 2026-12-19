#pragma warning(disable : 4996)
#include <iostream>
#include <ctime>
#include "DateLib.h"

using namespace std;
/*
			C:\Users\PC\Desktop\Programming-advicing\Libraries\Headrs_Files
*/

stDate DecreaseDateByXDays(stDate Date, short NumDays)
{
	for (size_t i = 0; i < NumDays; i++)
	{
		Date = Datelib::DecreaseDateByOneDay(Date);
	}
	return Date;
}
stDate DecreaseDateByOneWeek(stDate Date)
{

	return DecreaseDateByXDays(Date, 7);
}
stDate DecreaseDateByXWeek(stDate Date, short NumWeek)
{

	for (size_t i = 0; i < NumWeek; i++)
	{
		Date = DecreaseDateByOneWeek(Date);
	}

	return Date;
}
stDate DecreaseDateByOneMonth(stDate Date)
{
	if (Date.Month == 1)
	{
		Date.Month = 12;
		Date.Year--;
	}
	else
	{
		Date.Month--;
	}
	//last check day in date should not exceed max days in thecurrent month
		// example if date is 31/1/2022 Decreaseing one month should not be 31 / 2 / 2022, it should
		// be 28/2/2022
	short NumberOfDaysInCurrentMonth = Datelib::NumberOfDaysInAMonth(Date.Month, Date.Year);
	if (Date.Day > NumberOfDaysInCurrentMonth)
	{
		Date.Day = NumberOfDaysInCurrentMonth;
	}
	return Date;
}
stDate DecreaseDateByXMonth(stDate Date, short NumMonth)
{

	for (size_t i = 0; i < NumMonth; i++)
	{
		Date = DecreaseDateByOneMonth(Date);
	}

	return Date;
}
stDate DecreaseDateByOneYear(stDate Date)
{
	Date.Year--;
	return Date;
}
stDate DecreaseDateByXYear(stDate Date, short NumYear)
{

	for (size_t i = 0; i < NumYear; i++)
	{
		Date = DecreaseDateByOneYear(Date);
	}

	return Date;
}
stDate DecreaseDateByXYearFaster(stDate Date, short NumYear)
{
	Date.Year -= NumYear;
	return Date;
}
stDate DecreaseDateByOneDecad(stDate Date)
{
	return DecreaseDateByXYear(Date, 10);
}
stDate DecreaseDateByXDecad(stDate Date, short NumDecad)
{

	for (size_t i = 0; i < NumDecad; i++)
	{
		Date = DecreaseDateByOneDecad(Date);
	}

	return Date;
}
stDate DecreaseDateByXDecadFaster(stDate Date, short NumDecad)
{

	Date.Year -= NumDecad * 10;
	return Date;
}
stDate DecreaseDateByOneCentury(stDate Date)
{

	Date.Year += 100;
	return Date;
}


int main()
{
	stDate Date = Datelib::ReadFullDate();

	cout << "\nDate After decreasing one day: \n";
	Date = Datelib::DecreaseDateByOneDay(Date);
		cout << Date.Day << "/" << Date.Month << "/" << Date.Year;

	Date = DecreaseDateByXDays(Date, 10);
	cout << "\n02-Adding 10 days is: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year;
	Date = DecreaseDateByOneWeek(Date);
	cout << "\n03-Adding one week is: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year;
	Date = DecreaseDateByXWeek(Date, 10);
	cout << "\n04-Adding 10 weeks is: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year;
	Date = DecreaseDateByOneMonth(Date);
	cout << "\n05-Adding one month is: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year;

	Date = DecreaseDateByXMonth(Date, 5);
	cout << "\n06-Adding 5 months is: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year;
	Date = DecreaseDateByOneYear(Date);
	cout << "\n07-Adding one year is: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year;
	Date = DecreaseDateByXYear(Date, 10);
	cout << "\n08-Adding 10 Years is: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year;
	Date = DecreaseDateByXYearFaster(Date, 10);
	cout << "\n09-Adding 10 Years (faster) is: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year;
	Date = DecreaseDateByOneDecad(Date);
	cout << "\n10-Adding one Decade is: "
		<< Date.Day << "/" << Date.Month << "/" << Date.Year;

	system("pause>0");
	return 0;
}