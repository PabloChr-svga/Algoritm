#include "ShellSort.h"
#include <iostream>
#include <fstream>
#include <random>
#include <chrono>
#include <algorithm>

using namespace std;

bool checkOrder(const vector<int>& data) {
    for (size_t i = 0; i + 1 < data.size(); ++i) {
        if (data[i] > data[i + 1]) {
            return false;
        }
    }
    return true;
}

vector<int> getShellGaps(int n) {
    vector<int> gaps;
    for (int step = n / 2; step > 0; step /= 2) {
        gaps.push_back(step);
    }
    return gaps;
}

vector<int> getKnuthGaps(int n) {
    vector<int> gaps;
    int step = 1;
    while (step < n) {
        gaps.push_back(step);
        step = 3 * step + 1;
    }

    reverse(gaps.begin(), gaps.end());
    return gaps;
}

vector<int> getSedgewickGaps(int n) {
    vector<int> gaps;
    int k = 0;
    while (true) {
        int step = 0;
        if (k % 2 == 0) {
            step = 9 * (1 << k) - 9 * (1 << (k / 2)) + 1;
        }
        else {
            step = 8 * (1 << k) - 6 * (1 << ((k + 1) / 2)) + 1;
        }

        if (step >= n) break;
        gaps.push_back(step);
        k++;
    }
    reverse(gaps.begin(), gaps.end());
    return gaps;
}

void runShellSort(vector<int>& data, const vector<int>& gaps) {
    int n = static_cast<int>(data.size());

    for (size_t idx = 0; idx < gaps.size(); ++idx) {
        int s = gaps[idx]; 

        for (int b = 0; b < s; ++b) {
            for (int j = b + s; j < n; j += s) {
                int x = data[j];
                int k = j - s;
                while (k >= 0 && data[k] > x) {
                    data[k + s] = data[k];
                    k -= s;
                }
                data[k + s] = x;
            }
        }
    }
}

void createTestFile(const string& fileName, int count, int low, int high) {
    ofstream outFile(fileName);
    if (!outFile.is_open()) {
        cerr << "Не удалось создать файл: " << fileName << endl;
        return;
    }

    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(low, high);

    for (int i = 0; i < count; ++i) {
        outFile << dist(gen) << (i + 1 < count ? " " : "");
    }
    outFile.close();
}

vector<int> readTestFile(const string& fileName, int count) {
    vector<int> result(count);
    ifstream inFile(fileName);
    if (!inFile.is_open()) {
        cerr << "Ошибка открытия файла: " << fileName << endl;
        return result;
    }

    for (int i = 0; i < count; ++i) {
        inFile >> result[i];
    }
    inFile.close();
    return result;
}

double getAverageSortTime(const vector<int>& sourceData, const vector<int>& gaps) {
    const int RUNS = 3;
    double sumTimeMs = 0.0;

    for (int r = 0; r < RUNS; ++r) {
        vector<int> copyData = sourceData; 

        auto tStart = chrono::high_resolution_clock::now();
        runShellSort(copyData, gaps);
        auto tEnd = chrono::high_resolution_clock::now();

        if (!checkOrder(copyData)) {
            cout << "[ОШИБКА] Массив отсортирован неверно!" << endl;
        }

        chrono::duration<double, milli> elapsed = tEnd - tStart;
        sumTimeMs += elapsed.count();
    }
    
    void runShellSort(vector<int>&data, const vector<int>&gaps) {
        int n = static_cast<int>(data.size());

        for (size_t idx = 0; idx < gaps.size(); ++idx) {
            int s = gaps[idx];

            for (int b = 0; b < s; ++b) {
                for (int j = b + s; j < n; j += s) {
                    int x = data[j];
                    int k = j - s;
                    while (k >= 0 && data[k] > x) {
                        data[k + s] = data[k];
                        k -= s;
                    }
                    data[k + s] = x;
                }
            }
        }
    }


    void createTestFile(const string& fileName, int count, int low, int high) {
        ofstream outFile(fileName);
        if (!outFile.is_open()) {
            cerr << "Не удалось создать файл: " << fileName << endl;
            return;
        }

        random_device rd;
        mt19937 gen(rd());
        uniform_int_distribution<int> dist(low, high);

        for (int i = 0; i < count; ++i) {
            outFile << dist(gen) << (i + 1 < count ? " " : "");
        }
        outFile.close();
    }

    vector<int> readTestFile(const string& fileName, int count) {
        vector<int> result(count);
        ifstream inFile(fileName);
        if (!inFile.is_open()) {
            cerr << "Ошибка открытия файла: " << fileName << endl;
            return result;
        }

        for (int i = 0; i < count; ++i) {
            inFile >> result[i];
        }
        inFile.close();
        return result;
    }

    double getAverageSortTime(const vector<int>& sourceData, const vector<int>& gaps) {
        const int RUNS = 3;
        double sumTimeMs = 0.0;

        for (int r = 0; r < RUNS; ++r) {
            vector<int> copyData = sourceData;

            auto tStart = chrono::high_resolution_clock::now();
            runShellSort(copyData, gaps);
            auto tEnd = chrono::high_resolution_clock::now();

            if (!checkOrder(copyData)) {
                cout << "[ОШИБКА] Массив отсортирован неверно!" << endl;
            }

            chrono::duration<double, milli> elapsed = tEnd - tStart;
            sumTimeMs += elapsed.count();
        }

        return sumTimeMs / RUNS;
    }
