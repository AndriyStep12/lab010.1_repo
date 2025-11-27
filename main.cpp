#include "lab10_1.h"
#include <windows.h>
#include <iomanip>

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int N;
    cout << "Введіть кількість студентів: "; cin >> N;

    Student* p = new Student[N];

    Create(p, N);
    Print(p, N);

    cout << fixed << setprecision(2);
    cout << "\nВідсоток відмінників: " << GetExcellentPercent(p, N) << "%" << endl;

    PrintPhysicsFive(p, N);

    delete[] p;
    return 0;
}