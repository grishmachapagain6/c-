// Program to store and display name, roll, and marks of 5 subjects

#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int roll;
    float marks[5];

public:
    // Function to get input from user
    void getData() {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter roll: ";
        cin >> roll;

        for (int i = 0; i < 5; i++) {
            cout << "Enter marks for subject " << i + 1 << ": ";
            cin >> marks[i];
        }
    }

    // Function to display the data
    void showData() {
        cout << "\nName: " << name << endl;
        cout << "Roll: " << roll << endl;
        cout << "Marks in 5 subjects: ";
        for (int i = 0; i < 5; i++) {
            cout << marks[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Student s;
    s.getData();
    cout << "\nStudent Details:\n";
    s.showData();
    return 0;
}