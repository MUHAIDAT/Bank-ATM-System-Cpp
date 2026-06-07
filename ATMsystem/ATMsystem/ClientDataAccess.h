#pragma once
#include<iostream>
#include<string>
#include<fstream>
#include<vector>

#include"StrLib.h"
#include"Constants.h"
#include"structs.h"

using namespace std;

stClient ConverLineToDate(string Str, string Delimiter);
string ConverDataToLine(stClient Client, string Delimiter);

vector<stClient> SaveClientDataToFile(string FileName, vector<stClient> vClient, string Delimiter);
vector<stClient> LoadDataFromFile(string FileName, string Delimiter);