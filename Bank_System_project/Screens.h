#pragma once
#include "EmployeeManager.h"
#include "ClientManager.h"
#include "AdminManager.h"
#include <windows.h>


class Screens {

public:
	static void clearconsole() {
		system("cls");
	}

	static void Bank_Name() {
		clearconsole();
		cout << "\n\n\n\n\t\t############################################################" << endl;
		cout << "\t\t###                                                      ###" << endl;
		cout << "\t\t###             WELCOME TO OUR BANK SYSTEM               ###" << endl;
		cout << "\t\t###                                                      ###" << endl;
		cout << "\t\t###             WELCOME TO OUR BANK SYSTEM               ###" << endl;
		cout << "\t\t###                                                      ###" << endl;
		cout << "\t\t###                                                      ###" << endl;
		cout << "\t\t############################################################" << endl;
		Sleep(4000);
	}
	
	static void Welcome() {
		system("color 0e");
		Bank_Name();
		clearconsole();
	}
	
	static void Login_Option() {
		clearconsole();
		cout << "Log_In as\n";
		cout << " 1- Admin\n";
		cout << " 2- Employee\n";
		cout << " 3- Client\n";
		cout << " 4- Exit\n";
		cout << " Enter your choice: \n";
	}

	static int Login_As() {
		int choice;
		cout << "\n Log in as: \n";
		cin >> choice;
		cin.ignore();
		return choice;
	}

	static void Invalid(int c) {
		cout << "\n \a [!] Invalid Name OR Password.Please Try again. \n" << c << endl;
	}

	static void Log_Out() {
		clearconsole();
		cout << "Logging out,.....\n" << endl;
		Sleep(2000);
	}

	static void Login_Screen(int c) {
		int id;
		string pass;
		string as;

		switch (c) {
		case 1:
			as = "Admin";
			break;
		case 2:
			as = "Employee";
			break;
		case 3:
			as = "Client";
			break;
		}

		cout << "\n--- " << as << "Login ---\n";
		cout << "Entar Id : ";
		cin >> id;
		//cin.ignore();
		cout << endl;
		cout << "Entar Password : ";
		cin >> pass;
		cin.ignore();

		switch (c) {
		case 1: {

			Admin* a = AdminManager::Adminlogin(id, pass);
			if (a != nullptr) {
				system("cls");
				while (AdminManager::AdminOptions(a));
			}
			else {
				cout << "\n Invalid ID or Password! ";
				system("pause");
				system("cls");
			}
			break;
		  }
		case 2: {
			Employee* e = EmployeeManager::Employee_login(id, pass);
			if (e != nullptr) {
				system("cls");
				while (EmployeeManager::employeeOptions(e));
			}
			else {
				cout << "\n Invalid ID or Password! ";
				return;
			}
			break;
		  }
		case 3: {
			Client* c = ClientManager::Client_Login(id, pass);
			if (c != nullptr) {
				system("cls");
				while (ClientManager::ClientOptions(c));
			}
			else {
				cout << "\n Invalid ID or Password! ";
				return;
			}
			break;
		  }
		}
	}

	static void Run_App() {

		FileManager fm;
		fm.GetAllData();
		cout << "debug: Loaded " << Client::get_client().size() << endl;
		cout << "debug: Loaded " << Admin::get_allemployee().size() << endl;
		cout << "debug: Loaded " << Employee::get_allemployee().size() << endl;
		system("pause");
		Welcome();
		bool isRunning = true;
		int choice;
		while (isRunning) {

			clearconsole();
			Login_Option();

			choice = Login_As();
			if (choice >= 1 && choice <= 3) {
				Login_Screen(choice);
			}
			else if (choice == 4) {
				Log_Out();
				isRunning = false;
				cout << "Thank You \n";
			}
			else {
				Invalid(choice);
			}
		}
	}

};


