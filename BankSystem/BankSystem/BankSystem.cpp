#include<iostream>
#include"Global.h"
#include"ClientService.h"
#include"UserService.h"
#include"Constants.h"
#include"LoginScreen.h"
#include"MainScreen.h"
#include"UserScreen.h"
#include"Enums.h"
#include"TransactionScreen.h"
using namespace std;

int main()
{
    Loginscreen();
    vector<stClient> vClients = GetAllClient(FileNameClient, "#");
    short Choice = 0;
    do
    {
        Choice = MainMenuScreen();
        switch (Choice)
        {
        case 1:
            if (CheckPermission(CurrentUser, perm_ShowClientList))
                ShowClientListScreen(vClients);
            else
                AccessDenied();
            break;
        case 2:
            if (CheckPermission(CurrentUser, perm_AddNewClient))
                AddNewClientScreen();
            else
                AccessDenied();
            vClients = GetAllClient(FileNameClient, "#"); // تحديث بعد الإضافة
            break;
        case 3:
            if (CheckPermission(CurrentUser, perm_DeleteClient))
                DeleteClientScreen();
            else
                AccessDenied();
            vClients = GetAllClient(FileNameClient, "#"); // تحديث بعد الحذف
            break;
        case 4:
            if (CheckPermission(CurrentUser, perm_UpdateClient))
                UpdateClientScreen();
            else
                AccessDenied();
            vClients = GetAllClient(FileNameClient, "#"); // تحديث بعد التعديل
            break;
        case 5:
            if (CheckPermission(CurrentUser, perm_FindClient))
                FindClientScreen();
            else
                AccessDenied();
            break;
        case 6:
            if (CheckPermission(CurrentUser, perm_Transactions))
                TransactionsScreen(vClients);
            else
                AccessDenied();
            vClients = GetAllClient(FileNameClient, "#"); // تحديث بعد العمليات
            break;
        case 7:
            if (CheckPermission(CurrentUser, perm_ManageUsers))
                ManageUsersScreen();
            else
                AccessDenied();
            break;
        case 8: break;
        }
    } while (Choice != 8);
    return 0;
}
