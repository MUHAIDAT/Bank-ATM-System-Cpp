#include<iostream>
#include<string>
#include"IntLib.h"
#include"StrLib.h"
#include "Structs.h"
using namespace std;

bool IsNumberMultipleOf5(double Number)
{
	return (int)Number % 5 == 0;
}

bool IsValidPinCode(string  Number)
{
	return (Number.length() == 4 &&
		isdigit(Number[0]) &&
		isdigit(Number[1]) &&
		isdigit(Number[2]) &&
		isdigit(Number[3])) ;
}
bool IsBalanceSufficient(double Balance, double Amount)
{
	return Balance >= Amount;
}
bool ChickChoose(short Choose,short From, short To)
{
	return (Choose >= From && Choose <= To);
}
