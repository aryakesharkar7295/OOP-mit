#include <iostream>
#include <string>
using namespace std;

int main()
{
    string choice, text;
    fstream file;

    while (true)
    {
        cout << "\n===== FILE HANDLING =====\n";
        cout << "1. Create file\n";
        cout << "2. Update file\n";
        cout << "3. Read file\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";

        getline(cin, choice);

        if (choice == "1" || choice == "2")
        {
            cout << "Enter text: ";
            getline(cin, text);

            if (choice == "1")
                file.open("document.txt", ios::out);
            else
                file.open("document.txt", ios::app);

            if (!file)
            {
                cout << "Could not open the file.\n";
                continue;
            }

            file << text << '\n';
            file.close();

            cout << "Text saved successfully.\n";
        }
        else if (choice == "3")
        {
            file.open("document.txt", ios::in);

            if (!file)
            {
                cout << "Could not open the file.\n";
                continue;
            }

            cout << "\nFile contents:\n";

            while (getline(file, text))
            {
                cout << text << '\n';
            }

            file.close();
        }
        else if (choice == "4")
        {
            cout << "Exiting program...\n";
            break;
        }
        else
        {
            cout << "Invalid choice.\n";
        }
    }

    return 0;
}
