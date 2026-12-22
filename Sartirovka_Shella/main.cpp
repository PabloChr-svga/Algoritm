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

    ofstream report("report.txt");
    cout << "\nРезультаты тестирования (среднее время за 3 запуска, в мс):\n";
    cout << string(85, '-') << endl;
    cout << left << setw(21) << "Размер"
        << setw(30) << "Диапазон"
        << setw(22) << "Шелл (мс)"
        << setw(22) << "Кнут (мс)"
        << setw(25) << "Седжвик (мс)" << endl;
    cout << string(85, '-') << endl;

    if (report.is_open()) {
        report << "Отчет по лабораторной работе: Сортировка Шелла\n";
        report << string(85, '-') << "\n";
        report << left << setw(21) << "Размер"
            << setw(30) << "Диапазон"
            << setw(22) << "Шелл (мс)"
            << setw(22) << "Кнут (мс)"
            << setw(25) << "Седжвик (мс)" << "\n";
        report << string(85, '-') << "\n";
    }

    
    
    
    
    
    
    
    
    
    
    return 0;
}
