#include<iostream>
#include<fstream>
#include"structs.h"
#include"Enums.h"
#include"UserDataAccess.h"
using namespace std;

vector<stUser> GetAllUser(string FileName, string Delimiter)
{
	return	LoadUserDateFromFile(FileName, Delimiter);
}

stUser FindUserByUsername(string FileName, string Delimiter, string Username)
{
	vector<stUser> vUser = LoadUserDateFromFile(FileName, Delimiter);

	for (stUser User : vUser)
	{
		if (User.Username == Username)
		{
			return User;
		}
	}
	stUser Empty;
	Empty.MarkForDelete = true;
	return Empty; 
}
bool CheckPermission(stUser User, enUserpermissions Permission)
{
	if (User.Permissions == -1)
		return true;

	return (User.Permissions & Permission) != 0;
}
void AddNewUser(string FileName, string Delimiter, stUser User)
{
	fstream MyFile;
	MyFile.open(FileName, ios::app);
	if (MyFile.is_open())
	{
		MyFile << ConvertUserDataToLine(User, Delimiter) << endl;
		MyFile.close();

	}
}
vector<stUser> DeleteUserByUsername(string FileName, string Username, string Delimiter)
{
	vector<stUser> vUser = LoadUserDateFromFile(FileName, Delimiter);

	for (stUser& c : vUser)
	{
		if (c.Username == Username)
			c.MarkForDelete = true;
	}

	return SaveUserDateToFile(FileName, vUser, Delimiter);
}
vector<stUser>UpDateUserData(string FileName, stUser Client, string Delimiter, string Username)
{
	vector<stUser> vUser = LoadUserDateFromFile(FileName, Delimiter);

	for (stUser& C : vUser)
	{
		if (C.Username == Username)
		{
			C.Password = Client.Password;
			C.Permissions = Client.Permissions;
		}
	}
	return SaveUserDateToFile(FileName, vUser, Delimiter);
}

stUser Login(string FileName, string Delimiter, string Username, string Password)
{
	vector<stUser> vUser = LoadUserDateFromFile(FileName, Delimiter);

	for (stUser User : vUser)
	{
		if (User.Username == Username && User.Password == Password)
			return User;
	}

	// ما لقى المستخدم
	stUser Empty;
	Empty.MarkForDelete = true;
	return Empty;
}