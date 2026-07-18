#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class User
{
private:
    string username;
    string password;

public:
    void registerUser()
    {
        cout << "\n===== User Registration =====\n";

        cout << "Enter Username : ";
        cin >> username;

        // Check if username already exists
        ifstream checkFile("users.txt");
        string u, p;

        while (checkFile >> u >> p)
        {
            if (u == username)
            {
                cout << "Username already exists!\n";
                checkFile.close();
                return;
            }
        }
        checkFile.close();

        cout << "Enter Password : ";
        cin >> password;

        ofstream file("users.txt", ios::app);
        file << username << " " << password << endl;
        file.close();

        cout << "\nRegistration Successful!\n";
    }

    void loginUser()
    {
        cout << "\n===== User Login =====\n";

        cout << "Enter Username : ";
        cin >> username;

        cout << "Enter Password : ";
        cin >> password;

        ifstream file("users.txt");

        string u, p;
        bool found = false;

        while (file >> u >> p)
        {
            if (u == username && p == password)
            {
                found = true;
                break;
            }
        }

        file.close();

        if (found)
        {
            cout << "\nLogin Successful!\n";
            cout << "Welcome, " << username << "!\n";
        }
        else
        {
            cout << "\nInvalid Username or Password!\n";
        }
    }
};

int main()
{
    User user;
    int choice;

    do
    {
        cout << "\n============================";
        cout << "\n USER AUTHENTICATION SYSTEM";
        cout << "\n============================";
        cout << "\n1. Register";
        cout << "\n2. Login";
        cout << "\n3. Exit";
        cout << "\n============================";
        cout << "\nEnter Choice : ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            user.registerUser();
            break;

        case 2:
            user.loginUser();
            break;

        case 3:
            cout << "\nThank You!\n";
            break;

        default:
            cout << "\nInvalid Choice!\n";
        }

    } while (choice != 3);

    return 0;
}
