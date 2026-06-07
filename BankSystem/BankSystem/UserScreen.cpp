#include<iostream>
#include<iomanip>
#include"structs.h"
#include"StringLib.h"
#include"InputLib.h"
#include"UserService.h"
#include"Enums.h"
#include"Constants.h"
using namespace std;

void ShowUserRecord(const stUser& User)
{
    cout << "| " << setw(15) << left << User.Username;
    cout << "| " << setw(15) << left << User.Password;
    cout << "| " << setw(10) << left << User.Permissions;
    cout << endl;
}

void ShowUserListScreen()
{
    system("cls");
    vector<stUser> vUsers = GetAllUser(FileNameUser, "#");
    cout << "\n\t\t\tUsers List (" << vUsers.size() << ") User(s).\n";
    cout << "------------------------------------------------------------\n";
    cout << "| " << setw(15) << left << "Username";
    cout << "| " << setw(15) << left << "Password";
    cout << "| " << setw(10) << left << "Permissions";
    cout << "\n------------------------------------------------------------\n";
    for (const stUser& User : vUsers)
        ShowUserRecord(User);
    cout << "------------------------------------------------------------\n";
    system("pause");
    return;
}

void AddNewUserScreen()
{
    string Choice;
    do
    {
    system("cls");
    cout << "================================================================\n";
    cout << "      Add New User Screen     \n";
    cout << "================================================================\n";
    
        stUser User;
        User.Username = GetStrInput("Enter Username: ");

        stUser Found = FindUserByUsername(FileNameUser, "#", User.Username);
        if (Found.MarkForDelete == false)
        {
            cout << "User [" << User.Username << "] already exists!\n";
            Choice = GetStrInput("Would you like to try again? (Y/N): ");
            continue;
        }

        User.Password = GetStrInput("Enter Password: ");
        string C = GetStrInput("Give Full Access? (Y/N): ");
        if (C == "Y" || C == "y")
            User.Permissions = -1;
        else
        {
            User.Permissions = 0;
            C = GetStrInput("Show Client List? (Y/N): ");
            if (C == "Y" || C == "y") User.Permissions += perm_ShowClientList;
            C = GetStrInput("Add New Client? (Y/N): ");
            if (C == "Y" || C == "y") User.Permissions += perm_AddNewClient;
            C = GetStrInput("Delete Client? (Y/N): ");
            if (C == "Y" || C == "y") User.Permissions += perm_DeleteClient;
            C = GetStrInput("Update Client? (Y/N): ");
            if (C == "Y" || C == "y") User.Permissions += perm_UpdateClient;
            C = GetStrInput("Find Client? (Y/N): ");
            if (C == "Y" || C == "y") User.Permissions += perm_FindClient;
            C = GetStrInput("Transactions? (Y/N): ");
            if (C == "Y" || C == "y") User.Permissions += perm_Transactions;
            C = GetStrInput("Manage Users? (Y/N): ");
            if (C == "Y" || C == "y") User.Permissions += perm_ManageUsers;
        }

        AddNewUser(FileNameUser, "#", User);
        cout << "User Added Successfully!\n";
        Choice = GetStrInput("Would you like to try again? (Y/N): ");
    } while (Choice == "Y" || Choice == "y");
    system("pause");
}

void DeleteUserScreen()
{
    string Choice;
    do
    {
    system("cls");
    cout << "================================================================\n";
    cout << "      Delete User Screen      \n";
    cout << "================================================================\n";
    
        string Username = GetStrInput("Enter Username: ");
        stUser User = FindUserByUsername(FileNameUser, "#", Username);

        if (User.MarkForDelete == true)
            cout << "User Not Found!\n";
        else
        {
            ShowUserRecord(User);
            string Confirm = GetStrInput("Are you sure? (Y/N): ");
            if (Confirm == "Y" || Confirm == "y")
            {
                DeleteUserByUsername(FileNameUser, Username, "#");
                cout << "User Deleted Successfully!\n";
            }
        }
        Choice = GetStrInput("Would you like to try again? (Y/N): ");
    } while (Choice == "Y" || Choice == "y");
    system("pause");
}

void UpdateUserScreen()
{
    string Choice;
    do
    {
    system("cls");
    cout << "================================================================\n";
    cout << "      Update User Screen      \n";
    cout << "================================================================\n";
    
        string Username = GetStrInput("Enter Username: ");
        stUser User = FindUserByUsername(FileNameUser, "#", Username);

        if (User.MarkForDelete == true)
            cout << "User Not Found!\n";
        else
        {
            ShowUserRecord(User);
            string Confirm = GetStrInput("Are you sure? (Y/N): ");
            if (Confirm == "Y" || Confirm == "y")
            {
                User.Password = GetStrInput("Enter New Password: ");
                string C = GetStrInput("Give Full Access? (Y/N): ");
                if (C == "Y" || C == "y")
                    User.Permissions = -1;
                else
                {
                    User.Permissions = 0;
                    C = GetStrInput("Show Client List? (Y/N): ");
                    if (C == "Y" || C == "y") User.Permissions += perm_ShowClientList;
                    C = GetStrInput("Add New Client? (Y/N): ");
                    if (C == "Y" || C == "y") User.Permissions += perm_AddNewClient;
                    C = GetStrInput("Delete Client? (Y/N): ");
                    if (C == "Y" || C == "y") User.Permissions += perm_DeleteClient;
                    C = GetStrInput("Update Client? (Y/N): ");
                    if (C == "Y" || C == "y") User.Permissions += perm_UpdateClient;
                    C = GetStrInput("Find Client? (Y/N): ");
                    if (C == "Y" || C == "y") User.Permissions += perm_FindClient;
                    C = GetStrInput("Transactions? (Y/N): ");
                    if (C == "Y" || C == "y") User.Permissions += perm_Transactions;
                    C = GetStrInput("Manage Users? (Y/N): ");
                    if (C == "Y" || C == "y") User.Permissions += perm_ManageUsers;
                }
                UpDateUserData(FileNameUser, User, "#", Username);
                cout << "User Updated Successfully!\n";
            }
        }
        Choice = GetStrInput("Would you like to try again? (Y/N): ");
    } while (Choice == "Y" || Choice == "y");
    system("pause");
}

void FindUserScreen()
{

    string Choice;

    do
    {
    system("cls");
    cout << "================================================================\n";
    cout << "       Find User Screen       \n";
    cout << "================================================================\n";
    
        string Username = GetStrInput("Enter Username: ");
        stUser User = FindUserByUsername(FileNameUser, "#", Username);

        if (User.MarkForDelete == true)
            cout << "User Not Found!\n";
        else
        {
            cout << "------------------------------------------------------------\n";
            ShowUserRecord(User);
            cout << "------------------------------------------------------------\n";
        }
        Choice = GetStrInput("Would you like to try again? (Y/N): ");
    } while (Choice == "Y" || Choice == "y");
    system("pause");
}

short ManageUsersMenuScreen()
{
    system("cls");
    cout << "==============================\n";
    cout << "    Manage Users Menu         \n";
    cout << "==============================\n";
    cout << "    [1] List Users.\n";
    cout << "    [2] Add New User.\n";
    cout << "    [3] Delete User.\n";
    cout << "    [4] Update User.\n";
    cout << "    [5] Find User.\n";
    cout << "    [6] Main Menu.\n";
    cout << "==============================\n";
    return GetIntInput("Choose [1-6]: ");
}

void ManageUsersScreen()
{
    short Choice = 0;
    do
    {
        Choice = ManageUsersMenuScreen();
        switch (Choice)
        {
        case 1: ShowUserListScreen(); break;
        case 2: AddNewUserScreen();   break;
        case 3: DeleteUserScreen();   break;
        case 4: UpdateUserScreen();   break;
        case 5: FindUserScreen();     break;
        case 6: return;
        }
    } while (Choice > 6);
}