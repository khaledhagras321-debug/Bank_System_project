#pragma once
#include "Employee.h"

class Admin : public Employee {
	static vector<Admin> allAdmin;
public:
	//Constructor
	Admin(int id, string name, string password, double  salary)
		:Employee(id, name, password, salary)
	{
	}
	//Getters
	static vector<Admin>& get_allemployee() {
		return allAdmin;
	}
	//Setters
	static void addAdmin(const Admin& a) {
		allAdmin.push_back(a);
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
		s->setPassword(password);
		s->set_Balance(balance);
	}

	void addEmployee(Employee& employee) {
		Employee::addEmployee(employee);
	}

	Employee* searchEmployee(int id) {
		for (auto& employee : Employee::get_allemployee()) {
			if (employee.getId() == id) {
				return &(employee);
			}
		}
		return nullptr;
	}

	void editEmployee(int id, string password, double salary) {
		auto s = searchEmployee(id);
		s->setPassword(password);
		s->set_salary(salary);
	}

	void listEmployee() {
		for (auto& Employee : Employee::get_allemployee()) {
			Employee.displayInfo();
			cout << "\n=========================================\n";
		}
	}

};


