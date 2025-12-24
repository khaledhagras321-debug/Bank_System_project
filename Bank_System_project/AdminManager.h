#pragma once
#include "EmployeeManager.h"


class AdminManager:public EmployeeManager
{
public:

	static void printAdminMenu() {
		cout << "1. Add new Client\n";
		cout << "2. Search for Client\n";
		cout << "3. Edit Client Info\n";
		cout << "4. List All Client\n";
		cout << "5. Display My Info\n";
		cout << "6. Add new Employee\n";
		cout << "7. Search for Employee\n";
		cout << "8. List All Employee\n";
		cout << "9. Edit Employee\n";
		cout << "10. Logout\n";
	}

	static Admin* Adminlogin(int id, string password) {
		for (auto& Admin : Admin::get_allemployee()) {
			if (Admin.getId() == id && Admin.getPassword() == password) {
				return &(Admin);
			}
		}
		return nullptr;
	}

	static void NewEmployee(Admin* admin) {
		int id = FilesHelper::getLastid("Employee_id.txt")+1;
		string name = DataEntry::Enter_Name();
		string password = DataEntry::Enter_Password();
		double salary = DataEntry::Enter_salary();

		Employee employee(id, name, password, salary);
		admin->addEmployee(employee);
		FileManager femployee;
		femployee.AddEmployee(employee);
		cout << "Employee Added Succesfully.\n";
		system("pause");
		system("cls");
	}

	static void searchForEmployee(Admin* admin) {
		int id;
		cout << "Enter  Employee ID: ";
		cin >> id;
		admin->searchEmployee(id);  //<<-----------
		if (admin->searchEmployee(id) == nullptr) {
			cout << "Employee Not found !";
			system("pause");
			system("cls");
			return;
		}
		cout << "Employee founded ";
		cout << "\n ---Employee`s Data ---\n";
		admin->searchEmployee(id)->displayInfo();
		system("pause");
		system("cls");
	}

	static void listAllEmplyee(Admin* admin) {
		cout << "\n--- All Emplyee List ---\n";
		if (Employee::get_allemployee().empty()) {
			cout << "No Emplyee found in System.\n";
			return;
		}
		admin->listEmployee();
		system("pause");
		system("cls");
	}

	static void editEmployeeInfo(Admin* admin) {
		int id;
		cout << "Enter the Employee`s id to edit :";
		cin >> id;
		Employee* em = admin->searchEmployee(id);
		if (admin->searchEmployee(id) == nullptr) {
			cout << "Employee Not found !";
			return;
		}
		cout << "\n---current Data: ---\n";
		admin->searchEmployee(id)->displayInfo();
		cout << "\n----------------\n";


		cout << "\n Enter New Data: \n";
		cout << "1.New Password: \n";
		string password = DataEntry::Enter_Password();
		cout << "2.New Salary: \n";
		double salary = DataEntry::Enter_salary();
		admin->editEmployee(id, password, salary);
		FileManager fclient;
		fclient.AddEmployee(*em);
		cout << "Employee Updated Succesfully.\n";
		system("pause");
		system("cls");
	}

	static bool AdminOptions(Admin* admin) {
		int choice;
		cout << "\n---Welcome, " << admin->getName() << " ---\n\n";
		printAdminMenu();
		cout << "which Operation Would you Do: ";
		cin >> choice;
		system("cls");
		switch (choice) {
		case 1:
			newClient(admin);
			break;
		case 2:
			searchForClient(admin);
			break;

		case 3:
			editClientInfo(admin);
			break;

		case 4:
			listAllClients(admin);
			break;

		case 5:
			admin->displayInfo();
			break;
		case 6:
			NewEmployee(admin);
			break;
		case 7:
			searchForEmployee(admin);
			break;
		case 8:
			listAllEmplyee(admin);
			break;
		case 9:
			editEmployeeInfo(admin);
			break;
		case 10:
			cout << "Logging out ...\n";
			return false;
			break;

		default:
			cout << "Invalid choise. Please try again\n";
		}
		return true;
	}


};

