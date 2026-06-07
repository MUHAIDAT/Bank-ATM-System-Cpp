#pragma once
#include<string>
using namespace std;

struct stClient {
	string AccountNumber;
	string PinCode;
	string Name;
	string Phone;
	double AccountBalance = 0.0;
	bool MarkForDelete = false;
};
