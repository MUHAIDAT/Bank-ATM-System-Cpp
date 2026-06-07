#include <iostream>
#include <vector>
#include "Enums.h"
#include "Structs.h"
#include "Constants.h"
#include "Global.h"
#include "MainScreen.h"
#include "TransactionScreen.h"
#include "LoginScrean.h"
#include "ClientDataAccess.h"
#include "IntLib.h"
using namespace std;

int main()
{
    string Delimiter = "#";
    vector<stClient> vClient = LoadDataFromFile(FileNameClint, Delimiter);

    
    string Username = "", Password = "";

    LoginScreen(CurrentClient, vClient, Username, Password, Delimiter);

    bool Running = true;

    while (Running)
    {
        short Choice = MainMenueScreen();
        switch (Choice)
        {
        case emMainMenueScrean::Main_QuickWithdraw:
            QuickWithdraw(CurrentClient, FileNameClint, vClient, Delimiter);
            cout << "\n\nPress any key to go back to Main Menu...";
            system("pause>0");
            system("cls");
            break;

        case emMainMenueScrean::Main_NormalWathdraw:
            NormalWithdraw(CurrentClient, FileNameClint, vClient, Delimiter);
            cout << "\n\nPress any key to go back to Main Menu...";
            system("pause>0");
            system("cls");
            break;

        case emMainMenueScrean::Main_Deposit:
            Deposit(CurrentClient, FileNameClint, vClient, Delimiter);
            cout << "\n\nPress any key to go back to Main Menu...";
            system("pause>0");
            system("cls");
            break;

        case emMainMenueScrean::Main_CheakBalance:
            ShowBalance(CurrentClient);
            cout << "\n\nPress any key to go back to Main Menu...";
            system("pause>0");
            system("cls");
            break;

        case emMainMenueScrean::Main_Logout:
            Logout(CurrentClient, Username, Password, vClient, Delimiter);
            system("cls");
            break;
        }
    }
    return 0;
}
