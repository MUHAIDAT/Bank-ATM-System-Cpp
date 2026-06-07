#include<iostream>
#include<string>

using namespace std;

//    *** input ***
short GetIntInput(string Masage)
{
	short IntInput = 0;
	cout << Masage;
	cin >> IntInput;

	return IntInput;
}

double GetDoubleInput(string Masage)
{
	double doubleInput = 0.00;
	cout << Masage;
	cin >> doubleInput;

	return doubleInput;
}



