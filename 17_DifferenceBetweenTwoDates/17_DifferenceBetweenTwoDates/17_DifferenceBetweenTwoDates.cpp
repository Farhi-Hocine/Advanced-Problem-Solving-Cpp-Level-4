#include <iostream>
#include <iomanip>
#include "DateLib.h"
using namespace Datelib;
using namespace std;
/*
            C:\Users\PC\Desktop\Programming-advicing\Libraries\Headrs_Files
*/

short DifferenceBetweenTwoDates(stDate Date1, stDate Date2,bool IncludeEndDay=false)
{
	if (IsDate2LessThenDate1(Date1, Date2))
		return -1;
	else
	{
		short Counter = 0;

		for (size_t year = Date1.Year + 1; year < Date2.Year; year++)
		{
			Counter += NumberOfDays(year);
		}
		if (Date1.Year != Date2.Year)
		{
			Counter += NumberOfDays(Date1.Year) - TotalsDayFromBeginningOfYear(Date1.Year, Date1.Month, Date1.Day);
			Counter += TotalsDayFromBeginningOfYear(Date2.Year, Date2.Month, Date2.Day);
		}
		else
		{
			Counter += TotalsDayFromBeginningOfYear(Date2.Year, Date2.Month, Date2.Day) -
				TotalsDayFromBeginningOfYear(Date1.Year, Date1.Month, Date1.Day);
		}
		return IncludeEndDay ? Counter++:Counter;
	}

}


int main()
{
	stDate Date1 = ReadFullDate();
	stDate Date2 = ReadFullDate();
	cout << endl;
	cout << DifferenceBetweenTwoDates(Date1, Date2);


	system("pause>0");
	return 0;
}