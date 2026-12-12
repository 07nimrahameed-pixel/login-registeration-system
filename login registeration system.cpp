
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void registerUser() {
    string username, password;

    cout << "\n===== REGISTRATION =====" << endl;

    cout << "Enter username: ";
    cin >> username;

    cout << "Enter password: ";
    cin >> password;

    ifstream checkFile(username + ".txt");

    if (checkFile) {
        cout << "Username already exists!" << endl;
        return;
    }

    checkFile.close();

    ofstream file(username + ".txt");

    file << password;

    file.close();

    cout << "Registration successful!" << endl;
}

void loginUser() {
    string username, password, savedPassword;

    cout << "\n===== LOGIN =====" << endl;

    cout << "Enter username: ";
    cin >> username;

    cout << "Enter password: ";
    cin >> password;

    ifstream file(username + ".txt");

    if (!file) {
        cout << "User does not exist!" << endl;
        return;
    }

    file >> savedPassword;

    file.close();

    if (password == savedPassword) {
        cout << "Login successful! Welcome " << username << endl;
    }
    else {
        cout << "Incorrect password!" << endl;
    }
}

int main() {
    int choice;

    do {
        cout << "\n===== LOGIN AND REGISTRATION SYSTEM =====" << endl;
        cout << "1. Register" << endl;
        cout << "2. Login" << endl;
        cout << "3. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                registerUser();
                break;

            case 2:
                loginUser();
                break;

            case 3:
                cout << "Thank you for using our system!" << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 3);

    return 0;
}
