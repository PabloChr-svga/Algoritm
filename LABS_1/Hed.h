#ifndef HED_H
#define HED_H

#include <vector> 

struct TspSolver {
    std::vector<std::vector<int>> costMatrix; 
    std::vector<int> currentPath;             
    std::vector<int> bestPath;
    std::vector<int> worstPath;
    std::vector<int> heuristicPath;
    std::vector<bool> visited;                

    int cityCount;
    int startCity;
    long long bestCost;
    long long worstCost;
    long long heuristicCost;
    long long routesChecked;
};

void initSolver(TspSolver& solver);
bool generateRandomMatrix(TspSolver& solver, int cityCount, int minCost, int maxCost);
bool solveExact(TspSolver& solver, int startCity);
void searchRoutes(TspSolver& solver, int currentCity, int depth, long long currentCost);
bool solveNearestNeighbor(TspSolver& solver, int startCity);

int getBestPathCity(const TspSolver& solver, int index);
int getWorstPathCity(const TspSolver& solver, int index);
int getHeuristicPathCity(const TspSolver& solver, int index);

#endif 

