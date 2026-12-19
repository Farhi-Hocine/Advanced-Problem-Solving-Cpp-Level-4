#pragma warning(disable : 4996)
#include <iostream>
#include <ctime>
#include <string>
#include "DateLib.h"
#include "MyStringLib.h"

using namespace std;
/*
		C:\Users\PC\Desktop\Programming-advicing\Libraries\Headrs_Files
*/

string ReadDateStringFormat()
{
	string Date;
	cout << "\nPlease Enter Date :dd/mm/yyyy ";
	getline(cin >> ws, Date);
	return Date;
}

stDate StringToDate(string Date)
{
	stDate sDate;
	vector <string> vDate = MyStringLib::SplitString(Date, "/");
	sDate.Day = stoi(vDate[0]);
	sDate.Month = stoi(vDate[1]);
	sDate.Year = stoi(vDate[2]);
	return sDate;
}
string DateToString(stDate Date)
{
	string sDate="";
	sDate = to_string(Date.Day) + "/" + to_string(Date.Month) + "/" + to_string(Date.Year);
	return sDate;
}

int main()
{

	string sDate = ReadDateStringFormat();
	cout << endl;
	stDate Date = StringToDate(sDate);
	cout << endl;
	Datelib::PrintDate(Date);
	cout << endl;
	cout << DateToString(Date);




	system("pause>0");
	return 0;
}