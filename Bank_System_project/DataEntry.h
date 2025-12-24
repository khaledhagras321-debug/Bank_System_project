#pragma once

#include "Utility.h"
#include "Client.h"
#include "Employee.h"
#include "Admin.h"


class DataEntry {
public:

	/*static int enter_id(){
		int id;
		cout << "Please enter your ID: ";
		cin >> id;
	}*/

	static	string Enter_Name() {
		string name;
		cout << "Please enter your Name: ";
		cin.ignore();
		getline(cin, name);
		while (!Utility::Validname(name)) {
			cout << "Invalid Name! Enter Again (3-20 characters, letters only): \n";
			getline(cin, name);
		}
		return name;
	}

	static	string Enter_Password() {
		string password;
		cout << "Please enter your Password: ";
		cin.ignore();
		getline(cin, password);
		while (!Utility::Validpassword(password)) {
			cout << "Invalid Password! Enter again(8-20 characters, without spaces) \n";
			getline(cin, password);
		}
		return password;
	}

	static	double Enter_balance() {
		double balance;
		cout << "Please enter your Balance: ";
		cin >> balance;
		while (!Utility::Validbalance(balance)) {
			cout << "Balance must be Min balance is 1500 Enter again \n";
			cin >> balance;
		}
		return balance;
	}

	static	double Enter_salary() {
		double salary;
		cout << "Please enter your Salary: ";
		cin >> salary;
		while (!Utility::Validsalary(salary)) {
			cout << "Salary is Not Valid! \n";
			cout << "Salary must be Min Salary 5000\n";
			cout << "Please enter your Salary: ";
			cin >> salary;
		}
		return salary;
	}

};

