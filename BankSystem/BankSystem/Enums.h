#pragma once


enum enUserpermissions
{
	perm_ShowClientList = 1,
	perm_AddNewClient = 2,
	perm_DeleteClient = 4,
	perm_UpdateClient = 8,
	perm_FindClient = 16,
	perm_Transactions = 32,
	perm_ManageUsers = 64
};

enum enMainMenueScreen
{
	menu_ShowClientList = 1,
	menu_AddNewClient = 2,
	menu_DeleteClient = 3,
	menu_UpdateClient = 4,
	menu_FindClient = 5,
	menu_Transactions = 6,
	menu_ManageUsers = 7,
	menu_Logout = 8
};

enum enTransactionMenueScreen
{
	trans_Deposit = 1,
	trans_Withdraw = 2,
	trans_TotalBalance = 3,
	trans_MainMenue = 4
};

enum enManageUsersMenueScreen
{
	usr_ListUsers = 1,
	usr_AddNewUser = 2,
	usr_DeleteUser = 3,
	usr_UpdateUser = 4,
	usr_FindUser = 5,
	usr_MainMenue = 6
};