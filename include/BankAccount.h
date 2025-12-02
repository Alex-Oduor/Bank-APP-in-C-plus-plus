#pragma once
#include <string>
using namespace std;

class BankAccount
{
	public:
	   
	//constructor
	    BankAccount(string a , string b , char c);

        // getters setters
        void setAccountNumber(int account);
		int getAccountNumber();

		void deposit(int depositAmount);
		int getBalance();

		void accountInfo();
		int withdraw(int amount);

    protected:
        string  firstName;
	    string  secondName;
	    char gender;
	    int accountNumber;
	    double balance;
};