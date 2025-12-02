#include "../include/BankAccount.h"
#include<iostream>
using namespace std;


//constructor

BankAccount::BankAccount(string a, string b , char c)
    {
		firstName = a;
		secondName=  b;
		gender = c;
    }

//getters and setters
void BankAccount::setAccountNumber(int account)
    {
          accountNumber= account;
    }

int BankAccount::getAccountNumber()
	  {
		return accountNumber;
	  }


int BankAccount::getBalance()
	  {
		return balance;
	  }

void BankAccount:: deposit(int depositAmount)
	  {
		balance+=depositAmount;
	  }


      // withdraw funds
int BankAccount::withdraw(int amount){
		if(amount>balance)
        {
			return 1;  //error
		}
        else
        {
			balance-=amount;
			return 0;  //success
		}
	  }

	 
	  //show account details
void BankAccount:: accountInfo()
		{
	    cout<<"\t\t--------"<<"Account Information"<<" ------------"<<endl;
	    
	    cout<<endl<<"\t\tFull names: "<<firstName<< " "<< secondName<<endl;
		cout<< "\t\tGender: "<<gender<< endl;
		cout<<"\t\tAccount number: "<< accountNumber <<endl;
		cout<<"\t\tBalance: "<< balance <<endl;
	
        }







