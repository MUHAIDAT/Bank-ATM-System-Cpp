#include<iostream>
#include<vector>
#include<fstream>
#include<string>

#include"Structs.h"
using namespace std;

void SaveTransferLog(string FileName, stClient FromClient, stClient ToClient,double Amount)

{
	fstream MyFile;

	MyFile.open(FileName, ios::app);
	if (MyFile.is_open())
	{
		MyFile << FromClient.AccountNumber << " -> "
			<< ToClient.AccountNumber
			<< " | Amount: " << Amount << endl;
			
		MyFile.close();
	}
}