#include "lab10_1.h"
#include <iomanip>

string GetSpecialtyStr(Specialty s) {
    switch (s) {
    case KN: return "KN";
    case INF: return "Informatics";
    case MATH_ECON: return "Math & Econ";
    case PHYS_INF: return "Phys & Inf";
    case TRUD_NAVCH: return "Labor Train.";
    default: return "Unknown";
    }
}

void Create(Student* p, const int N) {
    int spec_input;
    for (int i = 0; i < N; i++) {
        cout << "Студент №" << i + 1 << endl;
        cin.get();
        cout << "Прізвище: "; getline(cin, p[i].surname);
        cout << "Курс: "; cin >> p[i].course;
        cout << "Спеціальність (0-KN, 1-INF, 2-MathEcon, 3-PhysInf, 4-Trud): ";
        cin >> spec_input;
        p[i].specialty = (Specialty)spec_input;
        cout << "Оцінка (Фізика): "; cin >> p[i].physics;
        cout << "Оцінка (Математика): "; cin >> p[i].math;

        switch (p[i].specialty) {
        case KN:
            cout << "Оцінка (Програмування): ";
            cin >> p[i].programming;
            break;
        case INF:
            cout << "Оцінка (Чисельні методи): ";
            cin >> p[i].num_methods;
            break;
        default:
            cout << "Оцінка (Педагогіка): ";
            cin >> p[i].pedagogy;
            break;
        }
        cout << endl;
    }
}

void Print(Student* p, const int N) {
    const int wNum = 3;
    const int wName = 15;
    const int wCourse = 6;
    const int wSpec = 12;
    const int wGrade = 7;
    const int wProfile = 12;

    string line = "+-----+-----------------+--------+--------------+---------+---------+--------------+";

    cout << line << endl;

    cout << "| " << setw(wNum) << right << "No" << " | "
        << setw(wName) << left << "Surname" << " | "
        << setw(wCourse) << left << "Course" << " | "
        << setw(wSpec) << left << "Specialty" << " | "
        << setw(wGrade) << right << "Physics" << " | "
        << setw(wGrade) << right << "Math" << " | "
        << setw(wProfile) << right << "Profile Gr." << " |" << endl;

    cout << line << endl;

    for (int i = 0; i < N; i++) {
        cout << "| " << setw(wNum) << right << i + 1 << " | "
            << setw(wName) << left << p[i].surname << " | "
            << setw(wCourse) << right << p[i].course << " | "
            << setw(wSpec) << left << GetSpecialtyStr(p[i].specialty) << " | "
            << setw(wGrade) << right << p[i].physics << " | "
            << setw(wGrade) << right << p[i].math << " | ";

        int profileGrade = 0;
        switch (p[i].specialty) {
        case KN: profileGrade = p[i].programming; break;
        case INF: profileGrade = p[i].num_methods; break;
        default: profileGrade = p[i].pedagogy; break;
        }

        cout << setw(wProfile) << right << profileGrade << " |" << endl;
    }
    cout << line << endl;
}
double GetExcellentPercent(Student* p, const int N) {
    if (N == 0) return 0.0;
    int count = 0;
    for (int i = 0; i < N; i++) {
        int thirdGrade;
        if (p[i].specialty == KN) thirdGrade = p[i].programming;
        else if (p[i].specialty == INF) thirdGrade = p[i].num_methods;
        else thirdGrade = p[i].pedagogy;

        if (p[i].physics == 5 && p[i].math == 5 && thirdGrade == 5) {
            count++;
        }
    }
    return (count * 100.0) / N;
}

void PrintPhysicsFive(Student* p, const int N) {
    cout << "\nСтуденти з оцінкою '5' з Фізики:" << endl;
    bool found = false;
    for (int i = 0; i < N; i++) {
        if (p[i].physics == 5) {
            cout << "- " << p[i].surname << endl;
            found = true;
        }
    }
    if (!found) cout << "Немає таких студентів." << endl;
}