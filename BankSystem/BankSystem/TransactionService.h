#pragma once
#include"structs.h"
#include<vector>
using namespace std;

stClient Deposit(string FileName, vector<stClient>& vClient, string Delimiter, string AccountNumber, double Amount);
stClient Withdraw(string FileName, vector<stClient>& vClient, string Delimiter, string AccountNumber, double Amount);
void Transfer(string FileName, string FileNameTransfer, vector<stClient>& vClient, string Delimiter, string FromAccountNumber, string ToAccountNumber, double Amount); 
//vector<string> GetTransferLog(const std::string& FileNameTransfer);