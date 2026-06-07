#include<iostream>
#include<string>

using namespace std;

bool IsInRange(string Number, int Min, int Max)
{
	// تحقق إن كل حرف رقم صحيح
	for (char c : Number)
	{
		if (!isdigit(c))
			return false;
	}

	// حوله لـ int وتحقق من النطاق
	int Num = stoi(Number);
	return (Num >= Min && Num <= Max);
}

bool IsBalanceSufficient(double Balance, double Amount)
{
	return (Amount <= Balance);
}