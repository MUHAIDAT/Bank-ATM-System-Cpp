#pragma once
#include<vector>
#include"structs.h"
using namespace std;

short TransactionMenuScreen();
void DepositScreen(vector<stClient>& vClients);
void WithdrawScreen(vector<stClient>& vClients);
void TotalBalanceScreen(vector<stClient>& vClients);
void TransactionsScreen(vector<stClient>& vClients);
void TransferLogScreen();