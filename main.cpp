#include <iostream>
using namespace std;

class Student {
private:
    int age;   // hidden data

public:
    void getData() {      // user input function
        cout << "Enter age: ";
        cin >> age;
    }

    void showData() {
        cout << "Age = " << age;
    }
};

int main() {
    Student s;
    s.getData();   // user se data lena
    s.showData();  // data display
}
