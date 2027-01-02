#include <vector>
#include <utility>

using Matrix = std::vector<std::vector<double>>;
using Pivot = std::pair<int, int>;
using Pivots = std::vector<Pivot>;

std::vector<double> solveUnique(Matrix A, std::vector<double> b, Pivots pivots); {
    std::vector<double> solution;

    for (size_t i = 0; i < pivots.size(); ++i) {
        int row = pivots[i].first;
        int col = pivots[i].second;
        // Implement the logic to solve the system using the pivot elements
        double value = A[row][col];
        solution.push_back(b[row] / value);
    }
    return solution; 
}

size_t freeVariables(Matrix A, Pivots pivots) {
    return A[0].size() - pivots.size();
}
std::vector<double> solveInfinite(Matrix A, std::vector<double> b, Pivots pivots); {
    std::vector<double> basis;

    for (size_t i = 0; i < pivots.size(); ++i) {
        int row = pivots[i].first;

        int col = pivots[i].second;
        // Implement the logic to solve the system using the pivot elements
        double value = A[row][col];
        basis.push_back(b[row] / value);
    }
    return basis;
}