#include<iostream>
#include<fstream>
#include"structs.h"
#include"ClientDataAccess.h"
using namespace std;

vector<stClient> GetAllClient(string FileName,string Delimiter)
{
	return	LoadDataFromFile(FileName,Delimiter);
}

stClient FindClientByAccountNumber(string FileName, string Delimiter, string AccountNumber)
{
	vector<stClient> vClient = LoadDataFromFile(FileName, Delimiter);

	for (stClient Client : vClient)
	{
		if (Client.AccountNumber == AccountNumber)
		{
			return Client;
		}
	}
	stClient Empty;
	Empty.MarkForDelete = true;
	return Empty;
}
void AddNewClient(string FileName,string Delimiter, stClient Client)
{
	fstream MyFile;
	MyFile.open(FileName, ios::app);
	if (MyFile.is_open())
	{

		MyFile << ConverDataToLine(Client, Delimiter) << endl;
		MyFile.close();

	}
}
vector<stClient> DeleteClientByAccountNumber(string FileName, string AccountNumber, string Delimiter)
{
	vector<stClient> vClient = LoadDataFromFile(FileName, Delimiter);
	for (stClient& c : vClient)
	{
		if (c.AccountNumber == AccountNumber)
			c.MarkForDelete = true;
	}
	return SaveClientDataToFile(FileName, vClient, Delimiter);
}

vector<stClient>UpDateClientData(string FileName, stClient Client, string Delimiter,string AccountNumber)
{
	vector<stClient> vClient = LoadDataFromFile(FileName, Delimiter);

	for (stClient &C : vClient)
	{
		if (C.AccountNumber == AccountNumber)
		{
			C.Phone = Client.Phone;
			C.PinCode = Client.PinCode;
		}
	}
	return SaveClientDataToFile(FileName, vClient, Delimiter);
}