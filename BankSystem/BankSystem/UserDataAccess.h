#pragma once

#include<iostream>
#include<string>

#include"StringLib.h"
#include"Constants.h"
#include"structs.h"

using namespace std;

stUser ConverLineToUserDate(string Str, string Delimiter);
string ConvertUserDataToLine(stUser User, string Delimiter);

vector<stUser> LoadUserDateFromFile(string FileName, string Delimiter);
vector<stUser> SaveUserDateToFile(string FileName, vector<stUser> vUser, string Delimiter);