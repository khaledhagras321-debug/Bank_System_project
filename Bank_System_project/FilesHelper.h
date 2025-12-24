#pragma once
#include<fstream>
#include"Parser.h"


class FilesHelper
{
public:

	static void saveLast(string fileName, int id) {
		fstream file(fileName, ios::out);
		file << id;
		file.close();
	}

	static int getLastid(string fileName) {  // fileName ->Admin_id / Employee_id / Client_id
		int id = 0;
		fstream file(fileName, ios::in);
		file >> id;
		file.close();
		return id;
	}

	static void saveClient(Client c) {
		int newId = getLastid("Client_id.txt");
		/*c.setID(newId);*/
		fstream file("Client.txt", ios::app);
		file << newId + 1 << "#" << c.getName() << "#" << c.getPassword() << "#" << c.get_Balance() << endl;
		file.close();
		saveLast("Client_id.txt", newId + 1);
	}

	static void saveEmployee(string fileName, string lastIdFile, Employee e) {
		int newId = getLastid(lastIdFile);
		/*e.setID(newId);*/
		fstream file(fileName, ios::app);
		file << newId + 1 << "#" << e.getName() << "#" << e.getPassword() << "#" << e.get_salary() << endl;
		file.close();
		saveLast(lastIdFile, newId + 1);
	}

	static void getClientsfile() {
		//parser
		fstream file("Client.txt", ios::in);
		string line;
		while (getline(file, line)) {
			Client c = Parser::parseToClient(line);
			Client::addclient(c);
		}
		file.close();
	}

	static void getEmployeesfile() {
		//parser
		fstream file("Employee.txt", ios::in);
		string line;
		while (getline(file, line)) {
			Employee e = Parser::parseToEmployee(line);
			Employee::addEmployee(e);
		}
		file.close();
	}

	static void getAdminsfile() {
		//parser
		fstream file("Admin.txt", ios::in);
		string line;
		while (getline(file, line)) {
			Admin e = Parser::parseToAdmin(line);
			Admin::addAdmin(e);
		}
		file.close();
	}

	static void clearFile(string fileName, string lastIdFile) {
		//file
		fstream file(fileName, ios::out);
		file.close();
		fstream filee(lastIdFile, ios::out);
		saveLast(lastIdFile, 0);
		file.close();

		/*if (fileName == "Client.txt") {
			saveLast("Client_id.txt", 0);
			return;
		}
		if (fileName == "Employee.txt") {
			saveLast("Employee_id.txt", 0);
			return;
		}
		if (fileName == "Admin.txt") {
			saveLast("Admin_id.txt", 0);
			return;
		}*/
	}

};