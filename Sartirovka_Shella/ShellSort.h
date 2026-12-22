#pragma once
#include <vector>
#include <string>

bool checkOrder(const std::vector<int>& data);

std::vector<int> getShellGaps(int n);     
std::vector<int> getKnuthGaps(int n);     
std::vector<int> getSedgewickGaps(int n); 

void runShellSort(std::vector<int>& data, const std::vector<int>& gaps);

void createTestFile(const std::string& fileName, int count, int low, int high);
std::vector<int> readTestFile(const std::string& fileName, int count);

double getAverageSortTime(const std::vector<int>& sourceData, const std::vector<int>& gaps);
