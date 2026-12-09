#include <iostream>
#include <string>
using namespace std;

void addEmployee()
{
    string id, name, department, designation;

    cout << "Enter employee ID: ";
    getline(cin, id);

    cout << "Enter full name: ";
    getline(cin, name);

    cout << "Enter department: ";
    getline(cin, department);

    cout << "Enter designation: ";
    getline(cin, designation);

    ofstream file("employee_details.txt", ios::app);

    if (!file)
    {
        cout << "Could not open the file for writing.\n";
        return;
    }

    file << id << " | " << name << " | "
         << department << " | " << designation << '\n';

    file.close();

    cout << "Employee record saved successfully.\n";
}

void displayEmployees()
{
    ifstream file("employee_details.txt");

    if (!file)
    {
        cout << "Could not open the employee file. Add a record first.\n";
        return;
    }

    cout << "\nID | Name | Department | Designation\n";
    cout << "---------------------------------------------\n";

    string line;

    while (getline(file, line))
    {
        cout << line << '\n';
    }

    file.close();
}

int main()
{
    string choice;

    while (true)
    {
        cout << "\n===== Employee Management System =====\n";
        cout << "1. Add Employee\n";
        cout << "2. Display Employees\n";
        cout << "3. Exit\n";
        cout << "Enter your choice: ";

        if (!getline(cin, choice) || choice == "3")
        {
            cout << "Exiting program...\n";
            break;
        }

        if (choice == "1")
        {
            addEmployee();
        }
        else if (choice == "2")
        {
            displayEmployees();
        }
        else
        {
            cout << "Please enter 1, 2, or 3.\n";
        }
    }

    return 0;
}
