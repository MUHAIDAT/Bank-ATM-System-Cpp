#include<iostream>
#include<iomanip>
#include"structs.h"
#include"StringLib.h"
#include"InputLib.h"
#include"ClientService.h"
#include"Constants.h"
using namespace std;

short MainMenuScreen()
{
    system("cls");
    cout << "================================================================\n";
    cout << "            Main Menu Screen                                    \n";
    cout << "================================================================\n";
    cout << "        [1] Show Clients List.\n";
    cout << "        [2] Add New Client.\n";
    cout << "        [3] Delete Client.\n";
    cout << "        [4] Update Client Info.\n";
    cout << "        [5] Find Client.\n";
    cout << "        [6] Transactions.\n";
    cout << "        [7] Manage Users.\n";
    cout << "        [8] Logout.\n";
    cout << "================================================================\n";
    return GetIntInput("Choose [1-8]: ");
}

void ShowClientRecord(const stClient& Client)
{
    cout << "| " << setw(15) << left << Client.AccountNumber;
    cout << "| " << setw(10) << left << Client.PinCode;
    cout << "| " << setw(40) << left << Client.Name;
    cout << "| " << setw(12) << left << Client.Phone;
    cout << "| " << setw(12) << left << Client.AccountBalance;
    cout << endl;
}

void ShowClientListScreen(const vector<stClient>& vClients)
{
    system("cls");
    cout << "\n\t\t\tClient List (" << vClients.size() << ") Client(s).\n";
    cout << "_________________________________________________________________\n";
    cout << "| " << setw(15) << left << "Account Number";
    cout << "| " << setw(10) << left << "Pin Code";
    cout << "| " << setw(40) << left << "Client Name";
    cout << "| " << setw(12) << left << "Phone";
    cout << "| " << setw(12) << left << "Balance";
    cout << "\n_________________________________________________________________\n";
    for (const stClient& Client : vClients)
        ShowClientRecord(Client);
    cout << "_________________________________________________________________\n";
    cout << "\nPress any key to go back to Main Menu...";
    system("pause>0");
}

void AddNewClientScreen()
{
    string Repeat = "Y";
    while (Repeat == "Y" || Repeat == "y")
    {
        system("cls");
        cout << "================================================================\n";
        cout << "                    Add New Client Screen                       \n";
        cout << "================================================================\n";

        stClient Client;
        Client.AccountNumber = GetStrInput("Enter Account Number: ");

        stClient Found = FindClientByAccountNumber(FileNameClient, "#", Client.AccountNumber);
        if (Found.MarkForDelete == false)
        {
            cout << "Client [" << Client.AccountNumber << "] already exists!\n";
            cout << "Would you like to try again? (Y/N): ";
            getline(cin >> ws, Repeat);
            continue;
        }

        Client.PinCode    = GetStrInput("Enter Pin Code: ");
        Client.Name       = GetStrInput("Enter Name: ");
        Client.Phone      = GetStrInput("Enter Phone: ");
        Client.AccountBalance = GetDoubleInput("Enter Balance: ");

        AddNewClient(FileNameClient, "#", Client);
        cout << "\nClient Added Successfully!\n";
        cout << "Would you like to add another client? (Y/N): ";
        getline(cin >> ws, Repeat);
    }
}

void DeleteClientScreen()
{
    string Repeat = "Y";
    while (Repeat == "Y" || Repeat == "y")
    {
        system("cls");
        cout << "================================================================\n";
        cout << "                    Delete Client Screen                        \n";
        cout << "================================================================\n";

        string AccountNumber = GetStrInput("Enter Account Number: ");
        stClient Client = FindClientByAccountNumber(FileNameClient, "#", AccountNumber);

        if (Client.MarkForDelete == true)
        {
            cout << "Client Not Found!\n";
        }
        else
        {
            cout << "------------------------------------------------------------\n";
            ShowClientRecord(Client);
            cout << "------------------------------------------------------------\n";
            string Confirm = GetStrInput("Are you sure you want to delete? (Y/N): ");
            if (Confirm == "Y" || Confirm == "y")
            {
                DeleteClientByAccountNumber(FileNameClient, AccountNumber, "#");
                cout << "\nClient Deleted Successfully!\n";
            }
        }
        cout << "Would you like to delete another client? (Y/N): ";
        getline(cin >> ws, Repeat);
    }
}

void UpdateClientScreen()
{
    string Repeat = "Y";
    while (Repeat == "Y" || Repeat == "y")
    {
        system("cls");
        cout << "================================================================\n";
        cout << "                    Update Client Screen                        \n";
        cout << "================================================================\n";

        string AccountNumber = GetStrInput("Enter Account Number: ");
        stClient Client = FindClientByAccountNumber(FileNameClient, "#", AccountNumber);

        if (Client.MarkForDelete == true)
        {
            cout << "Client Not Found!\n";
        }
        else
        {
            cout << "------------------------------------------------------------\n";
            ShowClientRecord(Client);
            cout << "------------------------------------------------------------\n";
            string Confirm = GetStrInput("Are you sure you want to update? (Y/N): ");
            if (Confirm == "Y" || Confirm == "y")
            {
                Client.PinCode = GetStrInput("Enter New Pin Code: ");
                Client.Phone   = GetStrInput("Enter New Phone: ");
                UpDateClientData(FileNameClient, Client, "#", AccountNumber);
                cout << "\nClient Updated Successfully!\n";
            }
        }
        cout << "Would you like to update another client? (Y/N): ";
        getline(cin >> ws, Repeat);
    }
}

void FindClientScreen()
{
    string Repeat = "Y";
    while (Repeat == "Y" || Repeat == "y")
    {
        system("cls");
        cout << "================================================================\n";
        cout << "                    Find Client Screen                          \n";
        cout << "================================================================\n";

        string AccountNumber = GetStrInput("Enter Account Number: ");
        stClient Client = FindClientByAccountNumber(FileNameClient, "#", AccountNumber);

        if (Client.MarkForDelete == true)
        {
            cout << "Client Not Found!\n";
        }
        else
        {
            cout << "------------------------------------------------------------\n";
            ShowClientRecord(Client);
            cout << "------------------------------------------------------------\n";
        }
        cout << "Would you like to find another client? (Y/N): ";
        getline(cin >> ws, Repeat);
    }
}

void AccessDenied()
{
    system("cls");
    cout << "------------------------------------------------------------\n";
    cout << "           Access Denied!                                   \n";
    cout << "    You don't have permission to do this.                   \n";
    cout << "    Please contact your Admin.                              \n";
    cout << "------------------------------------------------------------\n";
    cout << "\nPress any key to go back to Main Menu...";
    system("pause>0");
}
