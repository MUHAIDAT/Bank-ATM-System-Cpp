#include<iostream>
#include"structs.h"
#include"ClientService.h"
#include"Validation.h"
#include"TransferLogDataAccess.h"
#include "TransactionService.h"
using namespace std;

stClient Deposit(string FileName,vector<stClient> &vClient,string Delimeter,string AccountNumber,double Amount )
{
	stClient Empty;
	Empty.MarkForDelete = true;

	for (stClient &C : vClient)
	{
		if (C.AccountNumber == AccountNumber)
		{
			C.AccountBalance += Amount;
			SaveClientDataToFile(FileName, vClient, Delimeter);
			return C;
		}
	}
	return Empty;
}
stClient Withdraw(string FileName, vector<stClient>& vClient, string Delimeter, string AccountNumber, double Amount)
{
	stClient Empty;
	Empty.MarkForDelete = true;

	for (stClient& C : vClient)
	{
		if (C.AccountNumber == AccountNumber)
		{
			if(!IsBalanceSufficient(C.AccountBalance,Amount))
			{
				return Empty;

			}
			C.AccountBalance -= Amount;
			SaveClientDataToFile(FileName, vClient, Delimeter);
			return C;
		}
	}
	return Empty;
}

void Transfer(string FileName,string FileNameTransFar, vector<stClient>& vClient, string Delimeter, string FromAccountNumber, string ToAccountNumber, double Amount)
{
	stClient FromClient = Withdraw(FileName, vClient, Delimeter, FromAccountNumber, Amount);
	stClient ToClient = Deposit(FileName, vClient, Delimeter, ToAccountNumber, Amount);

	if (FromClient.MarkForDelete == false)
	{
		if (ToClient.MarkForDelete == false)
		{
			SaveTransferLog(FileNameTransFar, FromClient, ToClient, Amount);
		}
	}
}

//vector<string> GetTransferLog(const string& FileNameTransfer)
//{
//	return vector<string>();
//}
