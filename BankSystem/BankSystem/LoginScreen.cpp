#include<iostream>
#include"structs.h"
#include"StringLib.h"
#include"Global.h"
#include"InputLib.h"
#include"UserService.h"
using namespace std;

void Loginscreen()
{
    stUser User;
    do
    {
        system("cls");
        cout << "------------------------------------------------------------\n";
        cout << "                        Login Screen                        \n";
        cout << "------------------------------------------------------------\n";
        string Username = GetStrInput("Enter Username: ");
        string Password = GetStrInput("Enter Password: ");
        User = Login(FileNameUser, "#", Username, Password);
        if (User.MarkForDelete == true)
            cout << "Invalid Username/Password!\n";
    } while (User.MarkForDelete == true);
    CurrentUser = User;
}