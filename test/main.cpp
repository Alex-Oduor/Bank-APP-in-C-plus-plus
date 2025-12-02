#include<iostream>
#include "../include/BankAccount.h"
#include "../include/CheckingAccount.h"
#include "../include/SavingsAccount.h"
using namespace std;


int main(){

    //Testing the BankAccount Class
    
    cout<< "<Bank Account class Test>"<<endl ;

    BankAccount customer1("James","Mwangi" ,'M');
    customer1.setAccountNumber(234774);
    customer1.deposit(20000);
    customer1.accountInfo();

    cout<< "<Bank Account class Test>"<<endl ;
    cout<<endl;


  //Testing the Checking Account class

    cout<< "<Checking Account class Test>"<<endl ;
    CheckingAccount customer2("John","Oduor" , 'M');
    customer2.deposit(500);
    customer2.setAccountNumber(3435255);
	customer2.setInterestRate(2.5);
    customer2.setServiceCharges(100);
    customer2.setMinimumBalance(2000);
	customer2.accountInfo();

    cout<< "<Checking Account class Test>"<<endl ;
    cout<<endl;


  //Testing the Savings Account class

    cout<< "<Savings Account class Test>"<<endl ;
    SavingsAccount customer3("Millie","Anyango" , 'F');
    customer3.deposit(1300);
    customer3.setAccountNumber(13345955);
	customer3.setInterestRate(2.5);
	customer3.accountInfo();

    cout<< "<Savings Acount class Test>"<<endl ;
    cout<<endl;
 


    return 0;

}




