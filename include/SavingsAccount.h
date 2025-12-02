#include "BankAccount.h"


class SavingsAccount : public BankAccount{
    public:
      SavingsAccount(string a,string b , char c);
      void setInterestRate(float a);
      float getInterestRate();
      void postInterestRate();
      int withdraw(int amount);
      void accountInfo();
    private:
       float interest;

};
