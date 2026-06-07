#include<iostream>
#include "IntLib.h"
using namespace std;
short MainMenueScreen()
{
	cout << "=======================================================\n";
	cout << "                 ATM Main Menue Screen                 \n";
	cout << "=======================================================\n";
	cout << "[1] Quick Withdraw.\n";
	cout << "[2] Normal Withdraw.\n";
	cout << "[3] Deposit.\n";
	cout << "[4] Check Balance.\n";
	cout << "[5] Logout.\n";
	cout << "=======================================================\n";
	short Choose = (short)GetIntegrInput("Choose [1] to [5]: ");

	return Choose;
}