#pragma once
#include "person.h"

class Client :public Person {
private:
	double balance;
	static vector<Client> allClient;
public:
	//Constructor
	Client() :Person(0, "", "") {
		this->balance = 0.0;
		set_Balance(balance);
	}

	Client(int id,string name, string password, double  balance)
		:Person(id,name, password){
		set_Balance(balance);
	}

	//Getters
	double get_Balance() {
		return balance;
	}
	
	static vector<Client>& get_client() {
		return allClient;
	}

	//Setters
	static void addclient(const Client& c) {
		allClient.push_back(c);
	}

	void set_Balance(double balance) {
		if (Utility::Validbalance(balance)) {
		this->balance = balance;
		}
		else {
			cout << "Invalid balance. Must be Min. balance is 1500.\n";
			this->balance = 0.0;
		}
	}

	// put money in client account
	void deposit(double amount) {	
		if (amount > 0){
			balance += amount;
			cout << "Deposit Succesfull \n";
			system("pause");
			system("cls");
		}
		else {
			cout << "Invalid Proccess \n";
			system("pause");
			system("cls");
		}
	}

	// take money from client account
	void withdraw(double amount) {	
		if (amount <= balance && amount > 0) {
			balance -= amount;
			cout << "Withdraw Succesfull \n";
			system("pause");
			system("cls");
		}
		else {
			cout << "Invalid Proccess \n";
			system("pause");
			system("cls");
		}
	}

	//send money
	void transferTo(double amount, Client& recipient) {		
		if (amount <= balance && amount > 0) {
			withdraw(amount);
			recipient.deposit(amount);
			cout << "transfertion Succesfull \n";
		}
		else {
			cout << "Invalid Proccess \n";
		}
	}

	void checkBalance() {
		cout << "Your Balance: " << get_Balance();
	}

	Client* searchClient(int id) {
		for (auto& client : Client::get_client()) {
			if (client.getId() == id) {
				return &(client);
			}
		}
		return nullptr;
	}

	void displayInfo() {
		cout << "Id: " << getId() << endl;
		cout << "Name: " << getName() << endl;
		cout << "Balance: " << get_Balance() << endl;
	}

};