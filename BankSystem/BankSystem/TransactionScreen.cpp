#include<iostream>
#include"structs.h"
#include"StringLib.h"
#include"InputLib.h"
#include"ClientService.h"
#include"TransactionService.h"
#include"Constants.h"
#include"TransferScreen.h"
#include"TransactionScreen.h"
using namespace std;

short TransactionMenuScreen()
{
    system("cls");
    cout << "================================================================\n";
    cout << "    Transactions Menu         \n";
    cout << "================================================================\n";
    cout << "    [1] Deposit.\n";
    cout << "    [2] Withdraw.\n";
    cout << "    [3] Total Balance.\n";
    cout << "    [4] Transfer.\n";
    cout << "    [5] Transfer Log.\n";
    cout << "    [6] Main Menu.\n";
    cout << "================================================================\n";
    return GetIntInput("Choose [1-6]: ");
}

void DepositScreen(vector<stClient>& vClients)
{
    string Repeat = "Y";
    while (Repeat == "Y" || Repeat == "y")
    {
        system("cls");
        cout << "================================================================\n";
        cout << "       Deposit Screen         \n";
        cout << "================================================================\n";

        string AccountNumber = GetStrInput("Enter Account Number: ");
        stClient Client = FindClientByAccountNumber(FileNameClient, "#", AccountNumber);

        if (Client.MarkForDelete == true)
        {
            cout << "Client Not Found!\n";
        }
        else
        {
            cout << "Current Balance: " << Client.AccountBalance << endl;
            double Amount = GetDoubleInput("Enter Deposit Amount: ");
            Deposit(FileNameClient, vClients, "#", AccountNumber, Amount);
            cout << "\nDeposit Done Successfully!\n";
        }
        cout << "Would you like to make another deposit? (Y/N): ";
        getline(cin >> ws, Repeat);
    }
}

void WithdrawScreen(vector<stClient>& vClients)
{
    string Repeat = "Y";
    while (Repeat == "Y" || Repeat == "y")
    {
        system("cls");
        cout << "================================================================\n";
        cout << "       Withdraw Screen        \n";
        cout << "================================================================\n";

        string AccountNumber = GetStrInput("Enter Account Number: ");
        stClient Client = FindClientByAccountNumber(FileNameClient, "#", AccountNumber);

        if (Client.MarkForDelete == true)
        {
            cout << "Client Not Found!\n";
        }
        else
        {
            cout << "Current Balance: " << Client.AccountBalance << endl;
            double Amount = GetDoubleInput("Enter Withdraw Amount: ");
            stClient Result = Withdraw(FileNameClient, vClients, "#", AccountNumber, Amount);

            if (Result.MarkForDelete == true)
                cout << "\nInsufficient Balance!\n";
            else
                cout << "\nWithdraw Done Successfully!\n";
        }
        cout << "Would you like to make another withdrawal? (Y/N): ";
        getline(cin >> ws, Repeat);
    }
}

void TotalBalanceScreen(vector<stClient>& vClients)
{
    system("cls");
    cout << "================================================================\n";
    cout << "      Total Balance Screen    \n";
    cout << "================================================================\n";

    double Total = 0;
    for (stClient C : vClients)
        Total += C.AccountBalance;

    cout << "Total Balance of All Clients: " << Total << endl;
    cout << "\nPress any key to go back...";
    system("pause>0");
}

void TransactionsScreen(vector<stClient>& vClients)
{
    short Choice = 0;
    do
    {
        Choice = TransactionMenuScreen();
        switch (Choice)
        {
        case 1: DepositScreen(vClients);      break;
        case 2: WithdrawScreen(vClients);     break;
        case 3: TotalBalanceScreen(vClients); break;
        case 4: TransferScreen(vClients);     break;
        case 5: TransferLogScreen();          break;
        case 6: break;
        }
    } while (Choice != 6);
}
