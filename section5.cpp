#include <iostream>
#include <string>

using namespace std;


class BankAccount{
	private:
		string accountNumber;
		double balance;
	public:	
		BankAccount(string accountNumber){
			this->accountNumber = accountNumber;
			balance = 0;
		}
		double deposit(double amount){
			balance += amount;
			return balance;
		}
		double withdraw(double amount){
			if (balance < amount){
				cout << "Insufficient Balance!" << endl;
				return balance;
			} else {
				balance -= amount;
				return balance;
			}
		}
		double checkBalance(){
			return balance;
		}
};

int main(){
	BankAccount myAccount("12345678");
	int usrInput;
	double amount;
	
	while (1){
		cout << "--- BANK APPLICATION ---" << endl;
		cout << "Choose an option: " << endl;
		cout << "1. Check Balance" << endl;
		cout << "2. Deposit Money" << endl;
		cout << "3. Withdraw Money" << endl;
		cout << "4. Exit" << endl;
		
		cin >> usrInput;
		switch(usrInput){
			case 1:
				cout << "Current Account Balance: " << myAccount.checkBalance() << endl;
				break;
			case 2:
				cout << "Enter the amount of money you want to deposit: ";
				cin >> amount;
				myAccount.deposit(amount);
				cout << "Amount deposited!" << endl;
				break;
			case 3:
				cout << "Enter the amount you want to withdraw: ";
				cin >> amount;
				if (myAccount.withdraw(amount) == myAccount.checkBalance()){
					
				} else{
					myAccount.withdraw(amount);
					cout << "Amount withdrawn!" << endl;
				}
				break;
			case 4:
				cout << "Exiting... Have a nice day!" << endl;
				return 0;
			default:
				cout << "Enter a valid option!" << endl;
		}
	}
	return 0;
}