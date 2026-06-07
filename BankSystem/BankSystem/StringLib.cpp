#include<iostream>
#include<string>
#include<vector>

using namespace std;


vector<string> splitString(string Str, string delimiter)
{
	vector<string> vWords; 
	string Word = "";
	int Pos = 0;

	while ((Pos = Str.find(delimiter)) != std::string::npos)
	{
		Word = Str.substr(0, Pos);
		if (Word != "")
		{
			vWords.push_back(Word);
		}
		Str = Str.erase(0, Pos + delimiter.length());
	}
	if (Str != "")
	{
		vWords.push_back(Str);
	}
	return vWords;
}

string GetStrInput(string Masage)
{
	string StrInput = "";
	cout << Masage;
	getline(cin >> ws, StrInput);

	return StrInput;
}