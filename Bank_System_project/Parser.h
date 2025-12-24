#pragma once
#include <sstream>
#include "Client.h"
#include "Employee.h"
#include "Admin.h"


class Parser
{
public:
	// static so the data can be shared between all the objects
	static vector<string> split(string line) {
		vector<string>parts; //--> to store the data(id/name/etc)
		string token; // --> stores each part of the data first and pushes it to the vector
		stringstream ss(line);// --> will go line by line and split the data based on the special char

		while (getline(ss, token, '#')) {
			parts.push_back(token);
		}
		return parts; // now we have a vector with all the data
	}

	static Client parseToClient(string line) {
		vector<string> data = split(line);

		// converts string into int becuase the data we get from split is a string
		int id = stoi(data[0]);
		string name = data[1];
		string password = data[2];
		double balance = stod(data[3]);  // coverts string into double
		return Client(id, name, password, balance);
	}


	static Employee parseToEmployee(string line) {
		vector<string> data = split(line);

		int id = stoi(data[0]);
		string name = data[1];
		string password = data[2];
		double salary = stod(data[3]);
		return Employee(id, name, password, salary);
	}


	static Admin parseToAdmin(string line) {
		vector<string> data = split(line);

		int id = stoi(data[0]);
		string name = data[1];
		string password = data[2];
		double salary = stod(data[3]);

		return Admin(id, name, password, salary);
	}
};

