#pragma warning(disable : 4996)
#include <iostream>
#include <ctime>
#include "DateLib.h"

using namespace std;
/*
		C:\Users\PC\Desktop\Programming-advicing\Libraries\Headrs_Files
*/

short CountOverlapDays(stPeriod Period1, stPeriod Period2)
{
	if (Datelib::IsOverLapDates(Period1,Period2))
	{
		if (Datelib::IsDateWithinPeriod(Period1, Period2.DateFrom))
		{
			if (Datelib::IsDateWithinPeriod(Period1, Period2.DateTo))
				return Datelib::DifferenceBetweenTwoDates(Period2.DateFrom, Period2.DateTo, true);

			return Datelib::DifferenceBetweenTwoDates(Period2.DateFrom, Period1.DateTo, true);
		}
		else
		{
			if (Datelib::IsDateWithinPeriod(Period1, Period2.DateTo))
				return Datelib::DifferenceBetweenTwoDates(Period1.DateFrom, Period2.DateTo, true);
		}
		return Datelib::DifferenceBetweenTwoDates(Period1.DateFrom, Period1.DateTo, true);
	}

	return 0;
}
short CountOverlapDays2(stPeriod Period1, stPeriod Period2)
{
	if (Datelib::IsOverLapDates(Period1, Period2))
	{
		stDate Start = Datelib::IsDate1BeforeDate2(Period1.DateFrom, Period2.DateFrom) ? Period2.DateFrom : Period1.DateFrom;
		stDate End = Datelib::IsDate1BeforeDate2(Period1.DateTo, Period2.DateTo) ? Period1.DateTo : Period2.DateTo;
		return Datelib::DifferenceBetweenTwoDates(Start, End,true);
	}
	return 0;
}


int main()
{
	cout << "Enter period1 :";
	stPeriod Period1 = Datelib::ReadFullPeriod();
	cout << "Enter period2 :";
	stPeriod Period2 = Datelib::ReadFullPeriod();
	cout << endl;
	cout << CountOverlapDays(Period1, Period2);
	cout << endl;
	cout << CountOverlapDays2(Period1, Period2);

	system("pause>0");
	return 0;
}