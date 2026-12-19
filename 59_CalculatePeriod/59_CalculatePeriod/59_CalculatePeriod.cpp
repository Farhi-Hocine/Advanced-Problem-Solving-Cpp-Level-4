#pragma warning(disable : 4996)
#include <iostream>
#include <ctime>
#include "DateLib.h"

using namespace std;
/*
		C:\Users\PC\Desktop\Programming-advicing\Libraries\Headrs_Files
*/


int main()
{
	cout << "Enter period :";
	stPeriod Period = Datelib::ReadFullPeriod();
	cout << endl << Datelib::PeriodLength(Period);
	cout << endl << Datelib::PeriodLength(Period, true);

	cout << endl;




	system("pause>0");
	return 0;
}