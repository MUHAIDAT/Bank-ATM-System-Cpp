#include <iostream>
#include <fstream>
#include <vector>
#include "Structs.h"
#include "IntLib.h"
#include "ClientServicis.h"
#include "Validation.h"
#include "MainScreen.h"
#include "LoginScrean.h"
#include "Global.h"
using namespace std;

void ShowBalance(stClient Client)
{
    system("cls");
    cout << "=======================================================\n";
    cout << "                     Balance Screen                    \n";
    cout << "=======================================================\n";
    cout << "Your Balance is: " << Client.AccountBalance;
    
}

void QuickWithdraw(stClient& Client, string FileName, vector<stClient>& vClient, string Delimiter)
{
    system("cls");
    cout << "=======================================================\n";
    cout << "                    Quick Withdraw                     \n";
    cout << "=======================================================\n";
    cout << "[1] 20             [2] 40\n";
    cout << "[3] 50             [4] 80\n";
    cout << "[5] 100            [6] 150\n";
    cout << "[7] 200            [8] 250\n";
    cout << "[9] Exit\n";
    cout << "=======================================================\n";
    cout << "Your Balance is: " << Client.AccountBalance << "\n";
    short Choose;
    do
    {
        Choose = (short)GetIntegrInput("Choose what to withdraw from [1] to [9] ? ");

    } while (Choose > 9 || Choose < 1);

    QuickWithdrawServices(Choose, Client, FileName, vClient, Delimiter);
}

void NormalWithdraw(stClient& Client, string FileName, vector<stClient>& vClient, string Delimiter)
{
    system("cls");
    cout << "=======================================================\n";
    cout << "                   Normal Withdraw                     \n";
    cout << "=======================================================\n";
    cout << "Your Balance is: " << Client.AccountBalance << "\n";
    cout << "Enter [0] to return to Main Menu.\n\n";

    double Amount;
    do
    {
        Amount = GetIntegrInput("Please enter an amount in multiples of 5: ");

    } while (!IsNumberMultipleOf5(Amount));

    NormalWithdrawServices(Amount, Client, FileName, vClient, Delimiter);
}

void Deposit(stClient& Client, string FileName, vector<stClient>& vClient, string Delimiter)
{
    system("cls");
    cout << "=======================================================\n";
    cout << "                       Deposit                         \n";
    cout << "=======================================================\n";
    cout << "Your Balance is: " << Client.AccountBalance << "\n";
    double Amount = GetIntegrInput("Please enter deposit amount: ");
    DepositServices(Amount, Client, FileName, vClient, Delimiter);
}

void Logout(stClient& Client, string& Username, string& Password,
            vector<stClient>& vClient, string Delimiter)
{
    Client = stClient();
    system("cls");
    LoginScreen(Client, vClient, Username, Password, Delimiter);
}
