#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
struct sDate
{
	short Day = 1;
	short Month = 1;
	short Year;
};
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
short NumberOfDays(short year)
{
	return isLeapYear(year) ? 366 : 365;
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
short TotalsDayFromBeginningOfYear(short year, short month, short day)
{
	short Total = 0;
	for (size_t i = 1; i < month; i++)
	{
		Total += NumberOfDaysInMonth(year, i);
	}
	Total += day;
	return Total;
}
sDate ConvertTotalsDayToDate(short year, short Total)
{
	sDate Date;
	short MonthNumber = 1, DayNumber = 1;
	//Get The month number
	for (size_t i = 1; i <= 12; i++)
	{
		short NumberOfDays = NumberOfDaysInMonth(year, i);
		if (Total <= NumberOfDays)
			break;
		Total = Total - NumberOfDays;
		MonthNumber++;
	}
	DayNumber = Total;
	Date.Day = Total;
	Date.Month = MonthNumber;
	Date.Year = year;
	return Date;
}
sDate GetDateAfterAddingDate(short year, short month, short day, short AddDays)
{
	sDate Date;
	Date.Year = year;
	Date.Day = day;
	short RemainigDays = NumberOfDays(year) - TotalsDayFromBeginningOfYear(year, month, day);

	while (AddDays > RemainigDays)
	{
		AddDays = AddDays - RemainigDays;
		RemainigDays = NumberOfDays(Date.Year);
		Date.Year++;
	}
	return ConvertTotalsDayToDate(Date.Year, AddDays);
}

sDate ReadFullDate()
{
	sDate Date;
	Date.Day = ReadDay();
	Date.Month = ReadMonth();
	Date.Year = ReadYear();
	return Date;
}
short ReadDaysToAdd()
{
	short Days;
	cout << "\nHow many days to add? ";
	cin >> Days;
	return Days;
}

bool IsDate2LessThenDate1(sDate Date1, sDate Date2)
{
	if (Date1.Year > Date2.Year)
		return true;
	else
	{
		if (Date1.Year==Date2.Year)
		{
			if (Date1.Month > Date2.Month)
				return true;
			else
			{
				if (Date1.Month == Date2.Month)
				{
					if (Date1.Day > Date2.Day)
						return true;
				}
					
			}
		}
	}
	return false;
}

int main()
{
	sDate Date1 = ReadFullDate();
	cout << endl;
	sDate Date2 = ReadFullDate();

	if (IsDate2LessThenDate1(Date1, Date2))
		cout << "\n Date2 is less than Date1";
	else
		cout << "\n Date1 is less than Date 2";

	system("pause>0");

	return 0;
}