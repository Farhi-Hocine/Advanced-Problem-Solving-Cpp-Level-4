#include <iostream>
#include <string>
using namespace std;

const string Ones[10] = { "","one","two","three","four","five","six","seven","eight","nine"};
const string Teens[10] = { "ten","eleven","twelve","thirteen","fourteen","fifteen","sixteen","seventeen","eighteen","nineten" };
const string TensWords[10] = { "", "", "twenty","thirty","forty","fifty","sixty","seventy","eighty","ninety"};
const string Words[7] = {
	"",       
	"thousand",   
	"million",   
	"billion",
	"trillion",  
	"quadrillion",
	"quintillion" 
};

string NumberOfThreeDigitsToText(short Num)
{
	string Text = "";
	short HundredDigit = Num / 100;
	short TensDigit = (Num / 10) % 10;
	short OnesDigit = Num % 10;
	if (HundredDigit)
		Text = Ones[HundredDigit]+" Hundreds ";

	if (TensDigit)
	{
		if (TensDigit < 2)
			Text += Teens[OnesDigit];
		else
			Text += TensWords[TensDigit] + " " + Ones[OnesDigit];
	}
	else
	{
		Text += Ones[OnesDigit];
	}
	return Text;
}
void NumberToText(long int Num, string& Text,short pos=0)
{
	if (Num == 0)
		Text = "Zero";
	if (Num / 1000 > 0)
	{
		Text = NumberOfThreeDigitsToText(Num % 1000) + " " + Words[pos] + " " + Text;
		pos++;
		NumberToText(Num / 1000,Text,pos);
	}
	else
	{
		Text = NumberOfThreeDigitsToText(Num % 1000) + " " + Words[pos] + " " + Text;
	}
	
}
string NumberToText(long int Num, short pos = 0)
{
	if (Num == 0)
		return "Zero";
	if (Num / 1000 > 0)
		return NumberToText(Num / 1000, pos+1) + NumberOfThreeDigitsToText(Num % 1000) + " " + Words[pos] + " ";
	else
		return NumberOfThreeDigitsToText(Num % 1000) + " " + Words[pos] + " ";
	

}
long int ReadNumber()
{
	long int Num;
	cout << "\nPlease Enter a Number :";
	cin >> Num;
	return Num;
}

int main()
{
	string Text = "";
	char C1 = 'N';
	do
	{
		system("cls");
		cout << NumberToText(ReadNumber());
		cout << "\n\nDo you want to continue Y/N : ";
		cin >> C1;

	} while (C1=='Y' || C1=='y');

	return 0;
}
