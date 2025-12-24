#pragma once
#include "person.h"
#include "Client.h"

class Employee : public Person {
protected:
	double salary;
	static vector<Employee> allEmployee;
public:
	//Constructor
	Employee(int id, string name, string password, double  salary)
		:Person(id, name, password) {
		set_salary(salary);
	}
	//Getters
	double get_salary() {
		return salary;
	}

	static vector<Employee>& get_allemployee() {
		return allEmployee;
	}

	//Setters
	static void addEmployee(const Employee& e) {
		allEmployee.push_back(e);
	}

	void set_salary(double salary) {
		if (Utility::Validsalary(salary)) {
			this->salary = salary;
		}
		else {
			cout << "Invalid salary. Must be Min. Salary 5000.\n";
			this->salary = 0.0;
		}
	}

	void displayInfo() {
		cout << "Id: " << getId() << endl;
		cout << "Name: " << getName() << endl;
		cout << "Salary: " << get_salary() << endl;
		system("pause");
		system("cls");
	}

	void addClient(Client& client) {
		Client::addclient(client);
	}

	Client* searchClient(int id) {
		for (auto& client : Client::get_client()) {
			if (client.getId() == id) {
				return &(client);
			}
		}
		return nullptr;
	}

	void listClient() {
		for (auto& Client : Client::get_client()) {
			Client.displayInfo();		
			cout << "\n=========================================\n";
		}
		system("pause");
		system("cls");
	}

	void editClient(int id, string password, double balance) {
		 auto s = searchClient(id);
		 if (s != nullptr) {
			 s->setPassword(password);
			 s->set_Balance(balance);
		 }
		 else {
			 cout << "client Not found!\n";
		 }
	}

};
