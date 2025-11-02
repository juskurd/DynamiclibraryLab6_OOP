#include <iostream>
#include "Money.h"
#include <Windows.h>
using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    Money m1, m2;
    cout << "Перша сума:\n";
    m1.Read();
    cout << "Друга сума:\n";
    m2.Read();

    cout << "\nПерша сума: ";
    m1.Display();
    cout << "Друга сума: ";
    m2.Display();

    cout << "\nДодавання: " << (m1 + m2).toString() << endl;
    cout << "Віднімання: " << (m1 - m2).toString() << endl;
    cout << "Множення першої суми на 2: " << (m1 * 2).toString() << endl;
    cout << "Ділення другої суми на 2: " << (m2 / 2).toString() << endl;

    cout << "\nПорівняння:\n";
    cout << "Перша сума == Друга сума ? " << (m1 == m2 ? "Так" : "Ні") << endl;
    cout << "Перша сума > Друга сума  ? " << (m1 > m2 ? "Так" : "Ні") << endl;
    cout << "Перша сума < Друга сума  ? " << (m1 < m2 ? "Так" : "Ні") << endl;

    return 0;
}
