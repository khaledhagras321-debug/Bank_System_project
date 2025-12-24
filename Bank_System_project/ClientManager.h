#pragma once
#include "Person.h"
#include "DataEntry.h"



class ClientManager : public Person {
public:
    static void printClientMenu() {
        cout << "1. Deposit\n";
        cout << "2. Withdraw\n";
        cout << "3. Transfer To:\n";
        cout << "4. Display Info\n";
        cout << "5. Update Password\n";
        cout << "6. Logout\n";
    }

    static void updatePassword(Person* person) {
        string newpass = DataEntry::Enter_Password();
        person->setPassword(newpass);
    }

    static Client* Client_Login(int id, string password) {
        for (auto& Client : Client::get_client()) {
            if (Client.getId() == id && Client.getPassword() == password) {
                return &(Client);
            }
        }
        return nullptr;
    }

    static bool ClientOptions(Client* client) {
        int choice;
        printClientMenu();
        cout << "which Operation Would you Do: ";
        cin >> choice;
        system("cls");
        switch (choice) {
        case 1:
        {
            double amount;
            cout << "Enter the Amount of Money: ";
            cin >> amount;
            client->deposit(amount);
            break;
        }
        case 2:
        {
            double amount;
            cout << "Enter the Amount of Money: ";
            cin >> amount;
            client->withdraw(amount);
            break;
        }
        case 3:
        {
            double amount;
            int id;
            cout << "Enter the Amount of Money: ";
            cin >> amount;
            cout << "\n Enter ID of Recipient: ";
            cin >> id;
            Client c;
            Client* recipient = c.searchClient(id);    //return client from vector
            if (recipient != nullptr) {
                client->transferTo(amount, *recipient);
            }
            else {
                cout << "\nRecipient ID Not Found !\n";
            }
            break;
        }
        case 4:
            client->displayInfo();
            break;

        case 5:
            updatePassword(client);
            break;

        case 6:
            cout << "Logging out ...\n";
            return false;
            break;

        default:
            cout << "Invalid choise. Please try again\n";

        }
        return true;
    }

};