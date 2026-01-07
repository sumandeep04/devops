#include <iostream>
using namespace std;

struct Student {
    int roll;
    string name;
    float marks;
};

Student s[50];
int count = 0;

void addStudent() {
    cout << "\nEnter Roll Number: ";
    cin >> s[count].roll;

    cout << "Enter Name: ";
    cin.ignore();
    getline(cin, s[count].name);

    cout << "Enter Marks: ";
    cin >> s[count].marks;

    count++;
    cout << "Student Added Successfully!\n";
}

void displayStudents() {
    if (count == 0) {
        cout << "\nNo records found!\n";
        return;
    }

    cout << "\nStudent Records:\n";
    for (int i = 0; i < count; i++) {
        cout << "Roll: " << s[i].roll
             << " | Name: " << s[i].name
             << " | Marks: " << s[i].marks << endl;
    }
}

void searchStudent() {
    int roll;
    cout << "\nEnter Roll Number to Search: ";
    cin >> roll;

    for (int i = 0; i < count; i++) {
        if (s[i].roll == roll) {
            cout << "Record Found!\n";
            cout << "Name: " << s[i].name
                 << " | Marks: " << s[i].marks << endl;
            return;
        }
    }
    cout << "Student Not Found!\n";
}

void deleteStudent() {
    int roll;
    cout << "\nEnter Roll Number to Delete: ";
    cin >> roll;

    for (int i = 0; i < count; i++) {
        if (s[i].roll == roll) {
            for (int j = i; j < count - 1; j++) {
                s[j] = s[j + 1];
            }
            count--;
            cout << "Student Deleted Successfully!\n";
            return;
        }
    }
    cout << "Student Not Found!\n";
}

int main() {
    int choice;

    do {
        cout << "\n====== Student Management System ======\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Delete Student\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addStudent(); break;
            case 2: displayStudents(); break;
            case 3: searchStudent(); break;
            case 4: deleteStudent(); break;
            case 5: cout << "Exiting Program...\n"; break;
            default: cout << "Invalid Choice!\n";
        }
    } while (choice != 5);

    return 0;
}
