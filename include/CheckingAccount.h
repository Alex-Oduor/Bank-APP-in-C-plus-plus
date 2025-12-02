#pragma once
#include "BankAccount.h"
#include<string>

class CheckingAccount:public BankAccount
{
    public:
    //constructor
	   CheckingAccount(string a , string b , char c);
       void setMinimumBalance(int a);
       void setInterestRate(float a);
       void setServiceCharges(int a);
       int getServiceCharges();
       float getInterestRate();
       int getMinimumBalance();
       bool verifyAccount();
       void withdraw(int amount);
       void postInterestRate();
       void writeCheck(int amount);
       void accountInfo();

    private:
	  int minimumBalance;
	  int serviceCharge;
	  float interest;
    
};