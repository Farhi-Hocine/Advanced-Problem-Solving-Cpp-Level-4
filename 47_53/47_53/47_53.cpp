#pragma warning(disable : 4996)
#include <iostream>
#include <ctime>
#include "DateLib.h"

using namespace std;
/*
		C:\Users\PC\Desktop\Programming-advicing\Libraries\Headrs_Files
*/

void PrintDate(stDate Date)
{
	cout << "\nToday is : " << Datelib::DayShortName(Datelib::DayOfWeekOrder(Date));
	cout << " , "<< Date.Day << "/" << Date.Month << "/" << Date.Year;
}

bool IsEndOfWeek(stDate Date)
{
	return (Datelib::DayOfWeekOrder(Date) == 6) ? true : false;
}
bool IsWeekEnd(stDate Date)
{
	short DayIndex = Datelib::DayOfWeekOrder(Date);
	return (DayIndex ==5 || DayIndex ==6);
}
bool IsBusinessDay(stDate Date)
{
	return !IsWeekEnd(Date);
}
short DaysUntilTheEndOfWeek(stDate Date)
{
	return 6 - Datelib::DayOfWeekOrder(Date);
}
short DaysUntilTheEndOfMonth(stDate Date)
{
	return Datelib::NumberOfDaysInAMonth(Date.Month,Date.Year)-Date.Day+1;
}
short DaysUntilTheEndOfYear(stDate Date)
{
	return Datelib::NumberOfDays(Date.Year) - 
		Datelib::TotalsDayFromBeginningOfYear(Date.Year, Date.Month, Date.Day)+1;
}




int main()
{
	stDate Date = Datelib::GetSystemDate();
	PrintDate(Date);

	//---------------------
	cout << "\nIs it End of Week?\n";
	if (IsEndOfWeek(Date))
		cout << "Yes it is Saturday, it's of Week.";
	else
		cout << "No it's Not end of week.";
	//---------------------
	cout << "\n\nIs it Weekend?\n";
	if (IsWeekEnd(Date))
		cout << "Yes it is a week end.";
	else
		cout << "No today is " <<
		Datelib::DayShortName(Datelib::DayOfWeekOrder(Date)) << ", Not a weekend.";
	//---------------------
	cout << "\n\nIs it Business Day?\n";
	if (IsBusinessDay(Date))
		cout << "Yes it is a business day.";
	else
		cout << "No it is NOT a business day.";
	//---------------------
	cout << "\n\nDays until end of week : "
		<< DaysUntilTheEndOfWeek(Date) << " Day(s).";
	//---------------------
	cout << "\nDays until end of month : "
		<< DaysUntilTheEndOfMonth(Date) << " Day(s).";
	//---------------------
	cout << "\nDays until end of year : "
		<< DaysUntilTheEndOfYear(Date) << " Day(s).";

	system("pause>0");
	return 0;
}