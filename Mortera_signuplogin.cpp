#include <iostream>
#include <string>
#include <vector> // Required for using the vector data structure

using namespace std;

// A simple structure to hold a single user's information
struct User {
    string username;
    string password;
};

int main() {
    // This vector acts as simple in-memory database to store multiple User objects
    vector<User> userDatabase;
    int option = 0;

    // A loop to keep the menu active
    while (option != 3) {
        cout << "\n--- Main Menu ---\n";
        cout << "1. Register\n";
        cout << "2. Login\n";
        cout << "3. Exit\n";
        cout << "Choose Option: ";

        // Input validation check
        if (!(cin >> option)) {
            cout << "Invalid input. Please enter a number.\n";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        // --- OPTION 1: REGISTER ---
        if (option == 1) {
            User newUser;
            cout << "\n--- Register ---\n";
            cout << "Enter new Username: ";
            cin >> newUser.username;
            cout << "Enter new Password: ";
            cin >> newUser.password;

            // Add the new User object to the userDatabase vector
            userDatabase.push_back(newUser);

            cout << "Success! Welcome, " << newUser.username << ". You can now log in.\n";
            cout << "Total registered users: " << userDatabase.size() << endl;
        }
        // --- OPTION 2: LOGIN ---
        else if (option == 2) {
            string inputUsername, inputPassword;
            cout << "\n--- Login ---\n";
            cout << "Username: ";
            cin >> inputUsername;
            cout << "Password: ";
            cin >> inputPassword;

            bool loginSuccessful = false;

            // search through every user in the database to find a match
            for (const User& user : userDatabase) {
                if (inputUsername == user.username && inputPassword == user.password) {
                    cout << "Welcome Back, " << user.username << "! Login successful. 🎉\n";
                    loginSuccessful = true;
                    break; // Exit the loop once the user is found
                }
            }

            if (!loginSuccessful) {
                cout << "Error: Invalid username or password.\n";
            }
        }
        // --- OPTION 3: EXIT ---
        else if (option == 3) {
            cout << "Exiting program. Goodbye! 👋\n";
        }
        // --- INVALID OPTION ---
        else {
            cout << "Invalid option. Please choose 1, 2, or 3.\n";
        }
    }

    return 0;
}