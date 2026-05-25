#include <iostream>
using namespace std;

// Create a class
class Student {
private:
    string name;
    int age;

public:
    // Default Constructor
    Student() {
        name = "Unknown";
        age = 0;

        cout << "Default constructor called!" << endl;
    }

    // Function to display values
    void display() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

int main() {

    // Object created
    Student s1;

    // Display object data
    s1.display();

    return 0;
}