#include<iostream>
#include<string>
#include<fstream>
#include<vector>

#include"StringLib.h"
#include"Constants.h"
#include"structs.h"

using namespace std;

stClient ConverLineToDate(string Str, string Delimiter)
{
    vector<string> vWords = splitString(Str, Delimiter);
    stClient Client;

    if (vWords.size() < 5)
    {
        Client.MarkForDelete = true;
        return Client;
    }

    Client.AccountNumber  = vWords[0];
    Client.PinCode        = vWords[1];
    Client.Name           = vWords[2];
    Client.Phone          = vWords[3];
    Client.AccountBalance = stod(vWords[4]);
    return Client;
}

string ConverDataToLine(stClient Client, string Delimiter)
{
    string DataLine = "";
    DataLine += Client.AccountNumber + Delimiter;
    DataLine += Client.PinCode       + Delimiter;
    DataLine += Client.Name          + Delimiter;
    DataLine += Client.Phone         + Delimiter;
    DataLine += to_string(Client.AccountBalance);
    return DataLine;
}

vector<stClient> SaveClientDataToFile(string FileName, vector<stClient> vClient, string Delimiter)
{
    fstream MyFile;
    MyFile.open(FileName, ios::out);

    if (MyFile.is_open())
    {
        string DataLine;
        for (stClient C : vClient)
        {
            if (C.MarkForDelete == false)
            {
                DataLine = ConverDataToLine(C, Delimiter);
                MyFile << DataLine << endl;
            }
        }
        MyFile.close();
    }
    return vClient;
}

vector<stClient> LoadDataFromFile(string FileName, string Delimiter)
{
    fstream MyFile;
    vector<stClient> vClient;

    MyFile.open(FileName, ios::in);
    if (MyFile.is_open())
    {
        string Line;
        stClient Client;

        while (getline(MyFile >> ws, Line))
        {
            Client = ConverLineToDate(Line, Delimiter);
            if (Client.MarkForDelete == false) // تجاهل الأسطر التالفة
                vClient.push_back(Client);
        }
        MyFile.close();
    }
    return vClient;
}
