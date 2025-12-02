#include "../include/CheckingAccount.h"
using namespace std;
#include <iostream>
using namespace std;


//constructor
CheckingAccount::CheckingAccount(string a,string b , char c): BankAccount(a,b,c){
    	firstName = a;
		secondName=  b;
		gender = c;
}

void CheckingAccount:: setMinimumBalance(int a){
		 minimumBalance = a;
	  }
      
void CheckingAccount::setInterestRate(float a){
		 interest = a;
	  }

void  CheckingAccount:: setServiceCharges(int a){
	  	serviceCharge=a;

	  }

	  //getters

	  int CheckingAccount::getServiceCharges(){
	  	return serviceCharge;
	  }


	  float CheckingAccount:: getInterestRate(){
		 return interest;
	  }

	  int CheckingAccount:: getMinimumBalance(){
		return minimumBalance;
	  }

	  //verify acount
	  bool CheckingAccount ::verifyAccount(){

	  	if (balance>minimumBalance){
	  		return true;
	  	}else{
	  		return false;
	  	}
	  }

	  void CheckingAccount ::withdraw(int amount){
	  	if(balance<amount){
            cout << "Insufficient funds"<< endl;

        }else{
            balance-=amount;
        }

        bool account = verifyAccount();
        if(!account){
            balance -=serviceCharge;
        }
	  }

      //post interest Rate
      void CheckingAccount::postInterestRate(){
        balance +=balance *(interest/100);
      }

      //write a check

	  void CheckingAccount:: writeCheck(int amount){
	  	if(balance<amount){
            cout << "Insufficient funds"<< endl;

        }else{
            balance-=amount;
        }

        bool account = verifyAccount();
        if(!account){
            balance -=serviceCharge;
        }
	  }


   
	   // Checking account details
	  void CheckingAccount ::accountInfo()
		{
	    cout<<"\t\t****"<<"Checking Account Details"<<"******"<<endl;
        BankAccount::accountInfo();
	    cout<< endl<<"\t\tMinimum Balance: "<< minimumBalance <<endl;
	    cout<< "\t\tInterest Rate: "<<interest<<"%"<<endl;
        cout<< "\t\tService charges: "<<serviceCharge<<endl;
	    
        }




