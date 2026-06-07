#include<iostream>
#include<fstream>
#include<vector>
#include<string>
#include"structs.h"
#include"StringLib.h"
#include"InputLib.h"
#include"ClientService.h"
#include"TransactionService.h"
#include"Constants.h"
using namespace std;

vector<string> GetTransferLog(const string& FileNameTransfer)
{
    fstream MyFile;
    vector<string> vLog;
    MyFile.open(FileNameTransfer, ios::in);
    if (MyFile.is_open())
    {
        string Line;
        while (getline(MyFile >> ws, Line))
            vLog.push_back(Line);
        MyFile.close();
    }
    return vLog;
}

void TransferLogScreen()
{
    system("cls");
    cout << "================================================================\n";
    cout << "                    Transfer Log Screen                         \n";
    cout << "================================================================\n";

    vector<string> vLog = GetTransferLog(FileNameTransfer);

    if (vLog.empty())
        cout << "No Transfer Records Found!\n";
    else
    {
        cout << "------------------------------------------------------------\n";
        for (string Log : vLog)
            cout << Log << endl;
        cout << "------------------------------------------------------------\n";
    }
    system("pause");
}

void TransferScreen(vector<stClient>& vClients)
{
    system("cls");
    cout << "================================================================\n";
    cout << "                    Transfer Screen                             \n";
    cout << "================================================================\n";
    string Choice;
    do
    {
        string FromAccount = GetStrInput("Enter From Account Number: ");
        stClient FromClient = FindClientByAccountNumber(FileNameClient, "#", FromAccount);

        if (FromClient.MarkForDelete == true)
        {
            cout << "Account Not Found!\n";
            Choice = GetStrInput("Would you like to try again? (Y/N): ");
            continue;
        }

        cout << "Current Balance: " << FromClient.AccountBalance << endl;

        string ToAccount = GetStrInput("Enter To Account Number: ");
        stClient ToClient = FindClientByAccountNumber(FileNameClient, "#", ToAccount);

        if (ToClient.MarkForDelete == true)
        {
            cout << "Destination Account Not Found!\n";
            Choice = GetStrInput("Would you like to try again? (Y/N): ");
            continue;
        }

        double Amount = GetDoubleInput("Enter Transfer Amount: ");

        Transfer(FileNameClient, FileNameTransfer, vClients, "#", FromAccount, ToAccount, Amount);
        cout << "Transfer Done Successfully!\n";

        Choice = GetStrInput("Would you like to try again? (Y/N): ");
    } while (Choice == "Y" || Choice == "y");
    system("pause");
}
