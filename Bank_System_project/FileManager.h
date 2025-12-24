#pragma once
#include<fstream>
#include"DataSourceInterface.h"
#include"FilesHelper.h"

class FileManager :public DataSourceInterface
{
private:
public:
	void AddClient(Client client) {
		FilesHelper::saveClient(client);
	}

	void AddEmployee(Employee Employee) {
		FilesHelper::saveEmployee("Employee.txt", "Employee_id.txt", Employee);
	}

	void AddAdmin(Admin Admin) {
		FilesHelper::saveEmployee("Admin.txt", "Admin_id.txt", Admin);
	}
	
	void getAllClients() {   //<<------
		FilesHelper::getClientsfile();
		/*return Client::allClient;*/
	}
	
	void getAllEmployees() {  //<<------
		FilesHelper::getEmployeesfile(); //take data from file and put it in vector.
		/*return Employee::allEmployee;*/
	}
	
	void getAllAdmins() {  //<<------
		FilesHelper::getAdminsfile();
		/*return Admin::allAdmin;*/
	}

	
	void removeAllClients() {
		FilesHelper::clearFile("Client.txt", "Client_id.txt");
	}
	
	void removeAllEmployees() {
		FilesHelper::clearFile("Employee.txt", "Employee_id.txt");
	}
	
	void removeAllAdmins() {
		FilesHelper::clearFile("Admin.txt", "Admin_id.txt");
	}

public:

	void GetAllData() {
		getAllClients();
		getAllAdmins();
		getAllEmployees();
	}

	void update_client(Client client) {
		removeAllClients();
		for (auto& Client : Client::get_client()) {
			AddClient(client);
		}		
	}

	void update_employee(Employee employee) {
		removeAllEmployees();
		for (auto Employee : Employee::get_allemployee()) {
			AddEmployee(employee);
		}
	}

	void update_Admin(Admin admin) {
		removeAllAdmins();
		for (auto& Admin : Admin::get_allemployee()) {
			AddAdmin(admin);
		}		
	}

};

