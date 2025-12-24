#include<iostream>
#include<string>
#include<vector>
#include "Client.h"
#include "Employee.h"
#include "Admin.h"
#include"Screens.h"
using namespace std;

//
//// vector<Client> Client::allClients; 
//// vector<Employee> Employee::allEmployees;
//// vector<Admin> Admin::allAdmins;
//
//void run_phase2_tests() {
//
//
//    FileManager fm; 
//
//    
//    Client c1(123,"Ahmed Hassan", "pass12345", 5000.0);
//    Client c2(14,"Mona Ali", "securepass", 7500.0);
//
//    fm.AddClient(c1);
//    fm.AddClient(c2);
//
//
//
//
//  
//    Employee e1(15,"Karim Fouad", "emp12345", 6000.0);
//    Admin a1(147,"Ziad Manager", "adminpass", 10000.0);
//
//    fm.AddEmployee(e1);
//    fm.AddAdmin(a1);
//
//
//
//   
//    fm.getAllClients();
//    fm.getAllEmployees();
//    fm.getAllAdmins();
//
//
//
//    if (Client::allClient.empty()) {
//        cout << "  !! ffffffff\n";
//    }
//    else {
//        cout << "  bgg " << Client::allClient.size() << " bgggg\n";
//        cout << "  fggg \n";
//  
//        Client::allClient[0].displayInfo();
//    }
//
//    fm.removeAllClients();
//
//}
//
//int main() {
//    run_phase2_tests();
//    return 0;
//}


int main()
{
	Screens::Run_App();
	return 0;
}












	/*Client c(1234, "ffsssss", "jjjuukkk", 100000.0);
	Client d(1234, "ffdsss", "hhhgyyy", 100000.0);
	Admin a(12, "kkcsk", "hhhbbbbbb", 100000);
	Employee e(1234, "fffdffaa", "hyyyyyyyyyggg", 100000.0);
	a.setID(1235);
	a.setName("khaled");
	a.setPassword("kha123led456");
	a.set_salary(100000);
	cout << "\n";
	a.displayInfo();
	cout << "\n";
	c.set_Balance(50000);
	c.displayInfo();*/
	
	/*Client c(1, "a", "strong", 1000.0);
	c.setName("1");
	c.displayInfo();*/
