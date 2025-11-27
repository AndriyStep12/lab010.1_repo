#pragma once

#include <string>
#include <iostream>
using namespace std;

enum Specialty { KN, INF, MATH_ECON, PHYS_INF, TRUD_NAVCH };

struct Student {
    string surname;
    unsigned course;
    Specialty specialty;
    int physics;
    int math;

    union {
        int programming;
        int num_methods;
        int pedagogy;
    };
};

void Create(Student* p, const int N);
void Print(Student* p, const int N);
double GetExcellentPercent(Student* p, const int N);
void PrintPhysicsFive(Student* p, const int N);
string GetSpecialtyStr(Specialty s);