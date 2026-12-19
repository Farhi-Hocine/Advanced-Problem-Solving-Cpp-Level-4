#pragma warning(disable : 4996)
#include <iostream>
#include <ctime>
#include "DateLib.h"

using namespace std;
/*
		C:\Users\PC\Desktop\Programming-advicing\Libraries\Headrs_Files
*/
bool IsDate1BeforeDate2(stDate Date1, stDate Date2)
{
	return !(Datelib::IsDate2LessThenDate1(Date1, Date2) || Datelib::IsDate1EqualDate2(Date1, Date2));
}

int main()
{
	stDate Date1 = Datelib::ReadFullDate();
	stDate Date2 = Datelib::ReadFullDate();
	cout << endl;
	cout << IsDate1BeforeDate2(Date1, Date2);




	system("pause>0");
	return 0;
}