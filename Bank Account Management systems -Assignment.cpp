// Martin Mureithi; BSC Actuarial Science
// S19/08131/22.
// Bank Management System
#include<iostream>
#include<fstream>
#include<string>
  
using namespace std;
//BankAccount Class definition
class BankAccount{
	private:
		string accountNumber;
		string accountHolderName;
		double balance;
		
		
public:
	//Constructor to initialize the account details
	BankAccount(string accNum, string accName, double initBalance){
		accountNumber=accNum;
		accountHolderName=accName;
		balance=initBalance;
	}
	//default constructor for creating an empty account object
	BankAccount(){
	accountNumber="";
	accountHolderName="";
    balance=0.0;	
	}
	//deposit money into the account
	void deposit(double amount){
		if(amount>0){
			balance += amount; 
			cout<< "Deposited: ksh" << amount <<"|New Balance is: Ksh "<< balance << endl;

		}else {
			cout<<"Deposit amount must be positive!" << endl;		}
	}
    //withdraw money from the account
     void withdraw(double amount){
     	if(amount>0 && amount<= balance){
     		balance -= amount; 
     		cout<< "Withdrawal: Ksh"<< amount << "|New Balance is: Ksh" << balance << endl;
			 		 }else{
			 		 	cout<< "Insufficient Amount.Please Top-Up and Try Again" << endl;					  }
	 }
	 //check the current account balance
	 void checkBalance() const {
	 cout << "Account Balance: Ksh"<< balance << endl;
	 } // Display account details
	 void displayAccount() const {
	 cout << "Account Number:" << accountNumber << endl;
	 cout << "Account Holder:" << accountHolderName << endl;
	 cout << "Account Balance:" << balance << endl;
	 }
	 };
	 
	 int main(){
	 	// Create 5 BankAccount objects;
	 	BankAccount acc1("1", "Martin", 15000.0);
	 	BankAccount acc2("2", "Mureithi", 150.0);
	 	BankAccount acc3("3", "James" ,0.0);
	 	BankAccount acc4("4", "Jane", 2500.0);
	 //Perform deposit and withdrawal on acc1
	 acc1.deposit(1500.0);
	 acc1.withdraw(100000.0);
	  //Display updated account information
	  cout<< "Updated Account Details (Account 1):" << endl;
	  acc1.displayAccount();
	  
	  //deposit on acc3
	 acc3.deposit(1000.0);
	  //withdraw on acc3
	 acc3.withdraw(853.0);
	  //Display updated account information
	  cout<< "Updated Account Details (Account 3):" << endl;
	  acc3.displayAccount();
	 
	 // deposit on acc4
	 acc4.deposit(1500.0);
	 //  withdraw on acc4
	 acc4.withdraw(200.0);
	  //Display updated account information
	  cout<< "Updated Account Details (Account 4):" << endl;
	  acc4.displayAccount();
	 return 0;
	 
	 
	 }
	 
	 
	 
	 
