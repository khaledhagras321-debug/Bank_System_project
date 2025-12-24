#pragma once
#include<iostream>
#include<string>
#include<vector>
using namespace std;

class Utility {
public:
    static bool Validname(const string& name) {
        int count = 0;
        for (int i = 0; i < name.size(); i++) {
            if (name[i] >= 'a' && name[i] <= 'z' || name[i] >= 'A' && name[i] <= 'Z' || isspace(name[i])) {
                //khaled  
               // 012345
                count++;
            }
        }
        if (count == name.size() && name.length() >= 3 && name.length() <= 20) {
            return true;
        }
        else {
            return false;
        }
    }

    static bool Validpassword(const string& password) {
        bool flag = true;
        for (int i = 0; i < password.length(); i++){
            if (password[i] == ' ') {
                flag = false;
            }
        }
        if (password.length() >= 8 && password.length() <= 20 && flag) {
            return true;
        }
        else {
            return false;
        }
    }

    static bool Validbalance(double balance) {
        if (balance >= 1500)
            return true;
        else
            return false;
    }

    static bool Validsalary(double salary) {
        if (salary >= 5000)
            return true;
        else
            return false;
    }
};


