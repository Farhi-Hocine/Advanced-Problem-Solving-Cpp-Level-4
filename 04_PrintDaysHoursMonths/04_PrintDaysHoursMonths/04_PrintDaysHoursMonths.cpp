#include <iostream>
using namespace std;
/*
	C:\Users\PC\Desktop\Programming-advicing\Libraries
*/
bool isLeapYear(short year)
{
	return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}
short NumberOfDays(short year)
{
	return isLeapYear(year) ? 366 : 365;
}
short NumberOfHours(short year)
{
	return 24 * NumberOfDays(year);
}
int NumberOfMinutes(short year)
{
	return 60 * NumberOfHours(year);
}
int NumberOfSeconds(short year)
{
	return 60 * NumberOfMinutes(year);
}



int main()
{
	short year;
	cout << "\nEnter the year :";
	cin >> year;
	cout << endl;
	cout << "\nDays : " << NumberOfDays(year);
	cout << "\nHours : " << NumberOfHours(year);
	cout << "\nMinutes : " << NumberOfMinutes(year);
	cout << "\nSeconds : " << NumberOfSeconds(year);

	system("pause>0");
}
