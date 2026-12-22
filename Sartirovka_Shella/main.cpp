#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <iomanip>
#include "ShellSort.h"

using namespace std;

int main() {
    setlocale(LC_ALL, ".UTF-8");

    const int SIZES[3] = { 10000, 100000, 1000000 };
    const int BOUNDS[3] = { 10, 1000, 100000 };

    cout << "Выберите режим работы:\n";
    cout << "1 - Сгенерировать 9 новых файлов и провести тесты\n";
    cout << "2 - Загрузить существующие файлы и провести тесты\n";
    cout << "Ваш выбор: ";

    int choice;
    cin >> choice;

    if (choice == 1) {
        cout << "\nГенерация файлов...\n";
        for (int i = 0; i < 3; ++i) {
            for (int j = 0; j < 3; ++j) {
                string name = "data_" + to_string(SIZES[i]) + "_" + to_string(BOUNDS[j]) + ".txt";
                createTestFile(name, SIZES[i], -BOUNDS[j], BOUNDS[j]);
                cout << "Создан: " << name << endl;
            }
        }
    }

    return 0;
}
