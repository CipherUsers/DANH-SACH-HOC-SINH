#include <iostream>
#include <vector>
#include <limits>
#include "struct.h"
#include "re_add.h"
using namespace std;

int main() {
    int so_hs;
    cout << "Nhap so hoc sinh: ";
    cin >> so_hs;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    vector<student> students(so_hs);

    cout << "=== NHAP THONG TIN HOC SINH ===" << endl;
    for (int i = 0; i < students.size(); ++i) {
        cout << "---- Hoc sinh thu " << i + 1 << " ----" << endl;
        inputstudent(students[i]);
    }

    cout << "\n=== DANH SACH HOC SINH ===" << endl;
    for (int i = 0; i < students.size(); ++i) {
        printStudent(students[i]);
    }

    cout << "\nNhap ten hoc sinh muon xoa: ";
    string name;
    getline(cin, name);
    deleteStudent(students, name);

    cout << "\n=== DANH SACH SAU KHI XOA ===" << endl;
    if (students.empty()) {
        cout << "Danh sach rong!\n";
    } else {
        for (int i = 0; i < students.size(); i++){
            printStudent(students[i]);
        }
    }

    int add;
    cout << "Nhap so hoc sinh muon them: ";
    cin >> add;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

for (int i = 0; i < add; i++) {
    cout << "---- Hoc sinh moi thu " << i + 1 << " ----" << endl;
    addStudent(students); 
}

cout << "\n=== DANH SACH HOC SINH SAU CHINH SUA ===" << endl;
    for (int i = 0; i < students.size(); ++i) {
        printStudent(students[i]);
    }
    return 0;
}
