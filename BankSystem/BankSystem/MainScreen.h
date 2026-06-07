#pragma once
#include<vector>
#include"structs.h"
using namespace std;

short MainMenuScreen();
void ShowClientRecord(const stClient& Client);
void ShowClientListScreen(const vector<stClient>& vClients);
void AddNewClientScreen();
void DeleteClientScreen();
void UpdateClientScreen();
void FindClientScreen();
void AccessDenied();