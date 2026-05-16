#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void addNote() {
    ofstream file("notes.txt", ios::app);

    string note;

    cout << "Enter note: ";
    cin.ignore();
    getline(cin, note);

    file << note << endl;

    file.close();

    cout << "Note saved.\n";
}

void viewNotes() {
    ifstream file("notes.txt");

    string line;

    cout << "\n--- Notes ---\n";

    while (getline(file, line)) {
        cout << line << endl;
    }

    file.close();
}

int main() {
    int choice;

    do {
        cout << "\n1. Add Note\n";
        cout << "2. View Notes\n";
        cout << "3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addNote();
                break;

            case 2:
                viewNotes();
                break;

            case 3:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice.\n";
        }

    } while (choice != 3);

    return 0;
}