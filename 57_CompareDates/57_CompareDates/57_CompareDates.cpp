#pragma warning(disable : 4996)
#include <iostream>
#include <ctime>
#include "DateLib.h"

using namespace std;
/*
		C:\Users\PC\Desktop\Programming-advicing\Libraries\Headrs_Files
*/
enum enDateCompare { Before=-1,Equal=0,After=1 };

enDateCompare Compare2Dates(stDate Date1, stDate Date2)
{
	if (Datelib::IsDate1EqualDate2(Date1, Date2))
		return enDateCompare::Equal;

	if (Datelib::IsDate2LessThenDate1(Date1, Date2))
			return enDateCompare::After;

	return enDateCompare::Before;
}


int main()
{
	stDate Date1 = Datelib::ReadFullDate();
	stDate Date2 = Datelib::ReadFullDate();
	cout << endl;

	switch (Compare2Dates(Date1,Date2))
	{
	case enDateCompare::Equal:
		cout << "\nEquals";
		break;
	case enDateCompare::After:
		cout << "\nDate1 is After Date2;";
		break;
	default :
		cout << "\nDate 1 is Before Date2";
	}



	system("pause>0");
	return 0;
}