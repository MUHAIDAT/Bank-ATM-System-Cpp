#include<iostream>
#include<string>
#include<fstream>

#include"StringLib.h"
#include"Constants.h"
#include"structs.h"

using namespace std;

stUser ConverLineToUserDate(string Str, string Delimiter)
{
	vector<string> vWords = splitString(Str, Delimiter);
	stUser User;

	User.Username = vWords[0];
	User.Password = vWords[1];
	User.Permissions = stoi(vWords[2]);
	
	return User;
}
string ConvertUserDataToLine(stUser User, string Delimiter)
{
	string DataLine;
	DataLine += User.Username + Delimiter;
	DataLine += User.Password + Delimiter;
	DataLine += to_string(User.Permissions);
	

	return DataLine;
}
vector<stUser> LoadUserDateFromFile(string FileName, string Delimiter)
{
	fstream MyFile;
	vector<stUser> vUser;

	MyFile.open(FileName, ios::in);
	if (MyFile.is_open())
	{
		string Line;
		stUser User;

		while (getline(MyFile >> ws, Line))
		{
			User = ConverLineToUserDate(Line, Delimiter);
			vUser.push_back(User);
		}
		MyFile.close();
	}
	return vUser;
}
vector<stUser> SaveUserDateToFile(string FileName, vector<stUser> vUser, string Delimiter)
{
	fstream MyFile;

	MyFile.open(FileName, ios::out);
	if (MyFile.is_open())
	{
		string DataLine;


		for (stUser C : vUser)
		{
			if (C.MarkForDelete == false)
			{
				DataLine = ConvertUserDataToLine(C, Delimiter);
				MyFile << DataLine << endl;
			}
		}
		MyFile.close();
	}
	vector<stUser> vUpdated;
	for (stUser C : vUser)
	{
		if (C.MarkForDelete == false)
			vUpdated.push_back(C);
	}
	return vUpdated;
}