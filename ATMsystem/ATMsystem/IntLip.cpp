#include<iostream>
#include<string>
using namespace std;

double GetIntegrInput(string Massage)
{
	double Number = 0;
	cout << Massage;
	cin >> Number;
	
	return Number;
}