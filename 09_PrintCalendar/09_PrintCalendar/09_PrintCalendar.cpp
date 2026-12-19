#include <iostream>
#include <iomanip>
using namespace std;
short DayOfWeekOrder(short Day, short Month, short Year)
{
	short a, y, m;
	a = (14 - Month) / 12;
	y = Year - a;
	m = Month + (12 * a) - 2;
	// Gregorian:
	//0:sun, 1:Mon, 2:Tue...etc
	return (Day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m)
		/ 12)) % 7;
}
string DayShortName(short DayOfWeekOrder)
{
	string arrDayNames[] = {
	"Sun","Mon","Tue","Wed","Thu","Fri","Sat" };
	return arrDayNames[DayOfWeekOrder];
}
string MonthShortName(short MonthOrder)
{
	string arr[] = { "Jan","Feb","Mar","Avr","May","Jun","Jul","Aug","Sep","Oct","Nov","Dec" };
	return arr[MonthOrder - 1];
}
bool isLeapYear(short year)
{
	return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}
short NumberOfDaysInMonth(short Year, short Month)
{
	if (Month < 1 || Month>12)
		return 0;
	int NumberOfDays[12] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
	return (Month == 2) ? (isLeapYear(Year) ? 29 : 28) : NumberOfDays[Month - 1];
}

short ReadDay()
{
	short Day;
	cout << "\nPlease enter a Day? ";
	cin >> Day;
	return Day;
}
short ReadMonth()
{
	short Month;
	cout << "\nPlease enter a Month? ";
	cin >> Month;
	return Month;
}
short ReadYear()
{
	short Year;
	cout << "\nPlease enter a year? ";
	cin >> Year;
	return Year;
}
void PrintHeader(string Month)
{
	cout << "\n  _______________" + Month + "________________\n\n";
	cout << setw(5) << "Sun" << setw(5) << "Mon" << setw(5) << "Tue" << setw(5) << "Wed" << setw(5) << "Thu"
		<< setw(5) << "Fri" << setw(5) << "Sat" << endl;
}
void PrintMonthCalendar(short year, short month)
{
	short DayOfWeek = DayOfWeekOrder(1, month, year);
	short NumberOfDays = NumberOfDaysInMonth(year, month);
	short Counter = 1;
	PrintHeader(MonthShortName(month));

	for (size_t i = 0; i < 35; i++)
	{
		if (i != 0 && i % 7 == 0)
			cout << endl;
		if (i >= DayOfWeek && i < NumberOfDays + DayOfWeek)
		{
			cout << setw(5) << Counter;
			Counter++;
		}
		else
		{
			cout << setw(5) << " ";
		}
	}

	cout << "\n  __________________________________\n\n";

}
void PrintCalendar(short year)
{
	for (size_t i = 1; i <=12; i++)
	{
		PrintMonthCalendar(year, i);
	}
}
int main()
{
	short Year = ReadYear();
	PrintCalendar(Year);

	system("pause>0");
	return 0;
}