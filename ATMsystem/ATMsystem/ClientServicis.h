#pragma once
#include <string>
#include <vector>
#include "Structs.h"
using namespace std;

bool CheckBalance(const stClient& Client, double Amount);
void QuickWithdrawServices(short Choose, stClient& Client, string FileName, vector<stClient>& vClient, string Delimiter);
void NormalWithdrawServices(double Amount, stClient& Client, string FileName, vector<stClient>& vClient, string Delimiter);
void DepositServices(double Amount, stClient& Client, string FileName, vector<stClient>& vClient, string Delimiter);
