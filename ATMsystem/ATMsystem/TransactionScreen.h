#pragma once
#include <vector>
#include <string>
#include "Structs.h"
using namespace std;

void ShowBalance(stClient Client);
void QuickWithdraw(stClient& Client, string FileName, vector<stClient>& vClient, string Delimiter);
void NormalWithdraw(stClient& Client, string FileName, vector<stClient>& vClient, string Delimiter);
void Deposit(stClient& Client, string FileName, vector<stClient>& vClient, string Delimiter);
void Logout(stClient& Client, string& Username, string& Password,
            vector<stClient>& vClient, string Delimiter);
