#pragma once
#include<iostream>
#include<fstream>
#include"structs.h"
#include"ClientDataAccess.h"
using namespace std;

vector<stClient> GetAllClient(string FileName, string Delimiter);
stClient FindClientByAccountNumber(string FileName, string Delimiter, string AccountNumber);
void AddNewClient(string FileName, string Delimiter, stClient Client);
vector<stClient> DeleteClientByAccountNumber(string FileName, string AccountNumber, string Delimiter);
vector<stClient>UpDateClientData(string FileName, stClient Client, string Delimiter, string AccountNumber);
