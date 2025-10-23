#include <iostream>
#include <string>
using namespace std;

struct Employee {
    int id;
    string name;
    float salary;
};

int main() {
    Employee e[10];
    int i, choice, searchId;
    bool found;

    cout << "Enter details of 10 employees:\n";
    for (i = 0; i < 10; i++) {
        cout << "\nEnter ID for employee " << i + 1 << ": ";
        cin >> e[i].id;
        cout << "Enter name for employee " << i + 1 << ": ";
        cin >> e[i].name;
        cout << "Enter salary for employee " << i + 1 << ": ";
        cin >> e[i].salary;
    }

    do {
        cout << "\n********* MENU *********\n";
        cout << "1. Display all employee details\n";
        cout << "2. Search employee by ID\n";
        cout << "3. Increase salary of employees earning less than 30000 by 10%\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "\nEmployee Details:\n";
            cout << "-----------------------------------------\n";
            cout << "ID\tName\tSalary\n";
            cout << "-----------------------------------------\n";
            for (i = 0; i < 10; i++) {
                cout << e[i].id << "\t" << e[i].name << "\t" << e[i].salary << endl;
            }
            break;

        case 2:
            cout << "\nEnter employee ID to search: ";
            cin >> searchId;
            found = false;
            for (i = 0; i < 10; i++) {
                if (e[i].id == searchId) {
                    cout << "\nEmployee Found!\n";
                    cout << "ID: " << e[i].id << endl;
                    cout << "Name: " << e[i].name << endl;
                    cout << "Salary: " << e[i].salary << endl;
                    found = true;
                    break;
                }
            }
            if (!found) {
                cout << "\nEmployee with ID " << searchId << " not found.\n";
            }
            break;

        case 3:
            for (i = 0; i < 10; i++) {
                if (e[i].salary < 30000) {
                    e[i].salary = e[i].salary + (e[i].salary * 0.10);
                }
            }
            cout << "\nSalary updated successfully for employees earning less than 30000.\n";
            break;

        case 4:
            cout << "\nExiting program...\n";
            break;

        default:
            cout << "\nInvalid choice! Please try again.\n";
        }

    } while (choice != 4);

    return 0;
}
