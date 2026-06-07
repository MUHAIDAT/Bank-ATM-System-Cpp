#include<iostream>
#include"Structs.h"
#include"Validation.h"
#include"ClientDataAccess.h"
using namespace std;

bool CheckBalance(const stClient& Client, double Amount)
{
    return Client.AccountBalance >= Amount;
}

void QuickWithdrawServices(short Choose, stClient& Client, string FileName, vector<stClient>& vClient, string Delimiter)
{
    short NumArr[8] = { 20,40,50,80,100,150,200,250 };
   
    if (Choose == 9)
        return;

    if (!CheckBalance(Client, NumArr[Choose - 1]))
    {
        cout << "\nInsufficient Balance!\n";
        return;
    }

    Client.AccountBalance -= NumArr[Choose - 1];

    for (stClient& C : vClient)
    {
        if (C.AccountNumber == Client.AccountNumber)
        {
            C.AccountBalance = Client.AccountBalance;
            break;
        }
    }
    SaveClientDataToFile(FileName, vClient, Delimiter);
    cout << "\nWithdraw completed successfully :-)\n";

}

void NormalWithdrawServices(double Amount, stClient& Client, string FileName, vector<stClient>& vClient, string Delimiter)
{
    if (Amount == 0)
        return;

    if (!IsBalanceSufficient(Client.AccountBalance, Amount))
    {
        cout << "\nInsufficient Balance!\n";
        return;
    }

    Client.AccountBalance -= Amount;
    for (stClient& C : vClient)
    {
        if (C.AccountNumber == Client.AccountNumber)
        {
            C.AccountBalance = Client.AccountBalance;
            break;
        }
    }
    SaveClientDataToFile(FileName, vClient, Delimiter);
    cout << "\nWithdraw completed successfully :-)\n";

}

void DepositServices(double Amount, stClient& Client, string FileName, vector<stClient>& vClient, string Delimiter)
{
    if (Amount <= 0)
    {
        cout << "\nInvalid amount!\n";
        return;
    }

    Client.AccountBalance += Amount;
    for (stClient& C : vClient)
    {
        if (C.AccountNumber == Client.AccountNumber)
        {
            C.AccountBalance = Client.AccountBalance;
            break;
        }
    }
    SaveClientDataToFile(FileName, vClient, Delimiter);
    cout << "\nDeposit completed successfully :-)\n";
}
