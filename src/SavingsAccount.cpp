

#include "../include/SavingsAccount.h"
#include<iostream>
using namespace std;

SavingsAccount::SavingsAccount(string a, string b ,char c):BankAccount(a,b,c){
    firstName = a;
	secondName=  b;
	gender = c;
}

    
       void SavingsAccount::setInterestRate(float a){
		 interest = a;
	  }

      	float SavingsAccount::getInterestRate(){
		 return interest;
	  }
             //post interest Rate
      void SavingsAccount ::postInterestRate(){
        balance +=balance *(interest/100);
      }


     //withdraw
      int SavingsAccount::withdraw(int amount){
	  	if(balance<amount){
            cout << "Insufficient funds"<< endl;
            return 1;

        }else{
            balance-=amount;
            return 0;
        }
	  }

      //account details
     void SavingsAccount:: accountInfo()
		{
	    cout<<"\t\t****"<<"Savings Account "<<"******"<<endl;
        BankAccount::accountInfo();
	    cout<< "\t\tInterest Rate: "<<interest<<"%"<<endl;
        
	    
        }
