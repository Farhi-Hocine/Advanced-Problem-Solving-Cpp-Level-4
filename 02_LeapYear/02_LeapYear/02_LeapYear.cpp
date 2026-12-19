#include <iostream>
#include "MyLib.h"
using namespace std;
/*
    C:\Users\PC\Desktop\Programming-advicing\Libraries
*/
bool isLeapYear(short year)
{
	return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}

int main()
{

	if (isLeapYear(1971))
		cout << " yes , it leap";
	else
		cout << "No it is not ";
    system("pause>0");
}
