#pragma once

#include<string>

struct stClient
{
    std::string AccountNumber;
    std::string PinCode;
    std::string Name;
    std::string Phone;
    double AccountBalance = 0.0;
    bool MarkForDelete = false;
};

struct stUser
{
    std::string Username;
    std::string Password;
    int Permissions = 0;
    bool MarkForDelete = false;

};