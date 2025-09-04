#include <iostream>
#include <vector>
#include <limits>
#include "re_add.h"
using namespace std;

void deleteStudent(vector<student> &students, const string &name) {
    bool found = false;
    for (int i = 0; i < (int)students.size(); i++) {
        if (students[i].name == name) {
            students.erase(students.begin() + i);
            i--;
            found = true;
        }
    }
    if (!found) {
        cout << "Khong tim thay hoc sinh ten \"" << name << "\"\n";
    } else {
        cout << "Da xoa tat ca hoc sinh ten \"" << name << "\"\n";
    }
}

void addStudent(vector<student>& students) {
    student s;
    cout << "Nhap ten: ";
    getline(cin, s.name);
    cout << "Nhap nam sinh: ";
    cin >> s.nam_sinh;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    students.push_back(s);
}
