#include <iostream>
using namespace std;
/*
	C:\Users\PC\Desktop\Programming-advicing\Libraries
*/
bool isLeapYear(short year)
{
	return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}
short NumberOfDaysInMonth(short Year,short Month)
{
	if (Month < 1 || Month>12)
		return 0;
	int NumberOfDays[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
	return (Month == 2) ? (isLeapYear(Year) ? 29 : 28) : NumberOfDays[Month - 1];
}
short NumberOfHoursInMonth(short year,short month)
{
	return 24 * NumberOfDaysInMonth(year,month);
}
int NumberOfMinutesInMonth(short year,short month)
{
	return 60 * NumberOfHoursInMonth(year,month);
}
int NumberOfSecondsInMonth(short year,short month)
{
	return 60 * NumberOfMinutesInMonth(year,month);
}


int main()
{
	short year,month;
	cout << "\nEnter the year :";
	cin >> year;
	cout << "\nEnter the Month :";
	cin >> month;
	cout << endl;
	cout << "\nDays : " << NumberOfDaysInMonth(year, month);
	cout << "\nHours : " << NumberOfHoursInMonth(year, month);
	cout << "\nMinutes : " << NumberOfMinutesInMonth(year, month);
	cout << "\nSeconds : " << NumberOfSecondsInMonth(year, month);

	system("pause>0");
}
