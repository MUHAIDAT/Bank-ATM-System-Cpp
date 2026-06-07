#pragma once
#include<iostream>
#include<fstream>
#include"structs.h"
#include"Enums.h"
#include"UserDataAccess.h"
using namespace std;

vector<stUser> GetAllUser(string FileName, string Delimiter);
stUser FindUserByUsername(string FileName, string Delimiter, string Username);
bool CheckPermission(stUser User, enUserpermissions Permission);
void AddNewUser(string FileName, string Delimiter, stUser User);

vector<stUser> DeleteUserByUsername(string FileName, string Username, string Delimiter);

vector<stUser>UpDateUserData(string FileName, stUser Client, string Delimiter, string Username);
stUser Login(string FileName, string Delimiter, string Username, string Password);
