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
	stDate Date1 = Datelib::ReadFullDate();
	stDate Date2 = Datelib::GetSystemDate();

	cout << Datelib::DifferenceBetweenTwoDates(Date1, Date2,true);
	cout << endl;
	cout << Datelib::DifferenceBetweenTwoDates(Date1, Date2);


	system("pause>0");
	return 0;
}