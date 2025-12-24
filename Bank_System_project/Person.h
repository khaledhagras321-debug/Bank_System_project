#pragma once
#include "Utility.h" 

class Person {
protected:
    int id;
    string name;    
    string password;

public:
    //Constructor
    Person() :id(0) {}
    Person(int id, string name, string password) :id(id) {
        if (Utility::Validname(name)) {
            this->name = name;
        }
        setPassword(password);
    }

     //Setters
    void setPassword(const string& password) {
        if (Utility::Validpassword(password)) {
            this->password = password;
        }
        else {
           /* cout << "Invalid Password. Must be 8-20 characters, no spaces.\n";*/
            this->password = "Invalid Password.";
        }
    }

    //Getters
    int getId() {
        return id;
    }
    string getPassword() {
        return password;
    }
    string getName() {
        return name;
    }

    virtual void displayInfo() = 0;
};
