#include <iostream>
#include <limits>
#include "struct.h"
using namespace std;

void inputstudent(student &s) {
    cout << "Nhap ten: ";
    getline(cin, s.name);

    cout << "Nhap nam sinh: ";
    cin >> s.nam_sinh;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void printStudent(const student &s) {
    cout << "Ten: " << s.name << ", Tuoi: " << 2025 - s.nam_sinh << endl;
}
