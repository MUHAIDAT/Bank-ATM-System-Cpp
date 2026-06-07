#include <iostream>
#include "StrLib.h"
#include "Validation.h"
#include "Structs.h"
#include "Global.h"
using namespace std;

void LoginScreen(stClient& CurrentClient, vector<stClient>& vClient,
    string& Username, string& Password, string Delimiter)
{
    bool LoggedIn = false;

    while (!LoggedIn)
    {
        system("cls");
        cout << "=======================================================\n";
        cout << "                      Login Screen                     \n";
        cout << "=======================================================\n";

        Username = GetStringInput("Enter Account Number: ");

        do {
            Password = GetStringInput("Enter PIN Code (4 digits): ");
        } while (!IsValidPinCode(Password));

        for (stClient& C : vClient)
        {
            if (C.AccountNumber == Username && C.PinCode == Password)
            {
                CurrentClient = C;
                LoggedIn = true;
                break;
            }
        }

        if (!LoggedIn)
        {
            cout << "\nInvalid Account Number or PIN. Try again.\n";
            system("pause");
        }
    }
    system("cls");
}