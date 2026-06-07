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
    cout << "\nPress any key to go back...";
    system("pause>0");
}

void TransferScreen(vector<stClient>& vClients)
{
    string Repeat = "Y";
    while (Repeat == "Y" || Repeat == "y")
    {
        system("cls");
        cout << "================================================================\n";
        cout << "                    Transfer Screen                             \n";
        cout << "================================================================\n";

        string FromAccount = GetStrInput("Enter From Account Number: ");
        stClient FromClient = FindClientByAccountNumber(FileNameClient, "#", FromAccount);

        if (FromClient.MarkForDelete == true)
        {
            cout << "Source Account Not Found!\n";
            cout << "Would you like to try again? (Y/N): ";
            getline(cin >> ws, Repeat);
            continue;
        }

        cout << "Current Balance: " << FromClient.AccountBalance << endl;

        string ToAccount = GetStrInput("Enter To Account Number: ");
        stClient ToClient = FindClientByAccountNumber(FileNameClient, "#", ToAccount);

        if (ToClient.MarkForDelete == true)
        {
            cout << "Destination Account Not Found!\n";
            cout << "Would you like to try again? (Y/N): ";
            getline(cin >> ws, Repeat);
            continue;
        }

        double Amount = GetDoubleInput("Enter Transfer Amount: ");
        Transfer(FileNameClient, FileNameTransfer, vClients, "#", FromAccount, ToAccount, Amount);
        cout << "\nTransfer Done Successfully!\n";

        cout << "Would you like to make another transfer? (Y/N): ";
        getline(cin >> ws, Repeat);
    }
}
