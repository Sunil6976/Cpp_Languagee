/*Create a class BankAccount with data members like balance and member functions 
like deposit and withdraw. Implement encapsulation by keeping the data members 
private. */

#include<iostream>
using namespace std;

class BankAccout{
	private:
		double balance;
	
	public:
		BannkAccout()
		{
			balance=0;
		}
		
		void deposit(double amount)
		{
			balance += amount;
			cout<<"Deposite:"<<amount<<endl;
		}
		
		void withdraw(double amount)
		{
			if(amount <= balance)
			{
				balance -= amount;
				cout<<"Withdraw:"<<amount<<endl;
			}
			else
			{
				cout<<"Not balance"<<endl;
			}
		}
		
		void showBalance()
		{
			cout<<"Current balance is="<<balance<<endl;
		}
};
int main()
{
	BankAccout account;
	account.deposit(10000);
	account.withdraw(5000);
	account.showBalance();
}
