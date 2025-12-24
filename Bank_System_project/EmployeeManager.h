#pragma once
#include "Utility.h"
#include "DataEntry.h"
#include "FileManager.h"

class EmployeeManager
{
public:

	static void printEmployeMenu() {
		cout << "1. Add new Client\n";
		cout << "2. Search for Client\n";
		cout << "3. Edit Client Info\n";
		cout << "4. List All Client\n";
		cout << "5. Display My Info\n";
		cout << "6. Logout\n";
	}

	static void newClient(Employee* employee) {
		int id = FilesHelper::getLastid("Client_id.txt") + 1;
		string name = DataEntry::Enter_Name();
		string password = DataEntry::Enter_Password();
		double balance = DataEntry::Enter_balance();

		Client client(id,name,password,balance);
		employee->addClient(client);
		FileManager fclient;
		fclient.AddClient(client);
		cout << "Client Added Succesfully.\n";
		system("pause");
		system("cls");
	}

	static void listAllClients(Employee* employee) {
		cout << "\n--- All Client List ---\n";
		if (Client::get_client().empty()){
			cout << "No Clients found in System.\n"; 
			return;
		}
		employee->listClient();
	}

	static void searchForClient(Employee* employee) {
		int id;
		cout << "Enter  Client ID: ";
		cin >> id;
		employee->searchClient(id);  //<<-----------
		if (employee->searchClient(id) == nullptr) {
			cout << "Client Not found !";
			system("pause");
			system("cls");
			return;
		}
		cout << "Client founded ";
		cout << "\n ---Client`s Data ---\n";
		employee->searchClient(id)->displayInfo();
		system("pause");
		system("cls");
	}

	static void editClientInfo(Employee* employee) {
		int id;
		cout << "Enter the client`s id to edit :";
		cin >> id;
		Client* cl = employee->searchClient(id);
		if (employee->searchClient(id) == nullptr) {
			cout << "Client Not found !";
			return;
		}
		cout << "\n---current Data: ---\n";
		employee->searchClient(id)->displayInfo();
		cout << "\n----------------\n";


		cout << "\n Enter New Data: \n";
		cout << "1.New Password: \n";
		string password = DataEntry::Enter_Password();
		cout << "2.New Balance: \n";
		double balance = DataEntry::Enter_balance();
		employee->editClient(id, password, balance);
		FileManager fclient;
		fclient.AddClient(*cl);
		cout << "Client Updated Succesfully.\n";
		system("pause");
		system("cls");
	}

	static Employee* Employee_login(int id, string password) {
		for (auto& Employee : Employee::get_allemployee()) {
			if (Employee.getId() == id && Employee.getPassword() == password) {
				return &(Employee);
			}
		}
		return nullptr;
	}

	static bool employeeOptions(Employee* employee) {
		int choice;
		cout << "\n---Welcome, " << employee->getName() << " ---\n\n";
		printEmployeMenu();
		cout << "which Operation Would you Do: ";
		cin >> choice;
		system("cls");
		switch (choice) {
		case 1:
			newClient(employee);
			break;
		case 2:
			searchForClient(employee);
			break;

		case 3:
			editClientInfo(employee);
			break;

		case 4:
			listAllClients(employee);
			break;

		case 5:
			employee->displayInfo();
			break;
		case 6:
			cout << "Logging out ...\n";
			return false;
			break;

		default:
			cout << "Invalid choise. Please try again\n";
			system("pause");
			system("cls");
		}
		return true;
	}

};