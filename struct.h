#ifndef STRUCT_H
#define STRUCT_H

#include <iostream>
#include <string>
using namespace std;

struct student {
    string name;
    int nam_sinh;
    int lop;
};

void inputstudent(student &s);
void printStudent(const student &s);

#endif
