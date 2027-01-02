#include <iostream>
#include <vector>
#include "simple_operations.cpp"
#include "rref.cpp"
#include <utility>
#include "solver.cpp"

using Matrix = std::vector<std::vector<double>>;
using Pivot = std::pair<int, int>;
using Pivots = std::vector<Pivot>;

int main() {
    int rows;
    int cols;

    // Gets input from the user for the number of rows and columns
    std::cout << "Enter the number of rows: ";
    std::cin >> rows;
    std::cout << "Enter the number of columns: ";
    std::cin >> cols;

    // Creates a matrix with the specified number of rows and columns, initialized to 0 
    std::vector<std::vector<double>> matrix(rows, std::vector<double>(cols,0));

    // Creates the transpose of the matrix
    std::vector<std::vector<double>> transpose(cols, std::vector<double>(rows,0));

    // Inputs the elements of the matrix    
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cout << "Enter element [" << i << "][" << j << "]: ";
            std::cin >> matrix[i][j];
            transpose[j][i] = matrix[i][j];
        }
    }

    // Prints the matrix
    std::cout << "Original matrix:" << std::endl;

    printMatrix(matrix);
    

    // Prints the transpose of the matrix
    std::cout << "Transpose of the matrix:" << std::endl;

    printMatrix(transpose);

    

    std::cout << "Enter the solution vector b: ";
    std::vector<double> b(rows, 0);
    for (int i = 0; i < rows; ++i) {
        std::cout << "Enter element [" << i << "]: ";
        std::cin >> b[i];
    }
    
    // Creates the augmented matrix with the solution vector
    Matrix augmented = augmentedMatrix(matrix, b);
    std::cout << "Augmented matrix:" << std::endl;
    printMatrix(augmented);

    // Computes the RREF of the augmented matrix
    Matrix rrefAugmented = RREF(augmented);
    std::cout << "RREF of the augmented matrix:" << std::endl;
    printMatrix(rrefAugmented);

    // Computes the RREF of the original matrix
    size_t matrixRank = rank(findPivot(RREF(matrix)));
    size_t augmatrixRank = rank(findPivot(RREF(augmented)));
 
    if (matrixRank != augmatrixRank) {
        std::cout << "The system is inconsistent." << std::endl;
    } else {
        std::cout << "The system is consistent." << std::endl;
        if (matrixRank == cols) {
            std::cout << "The system has a unique solution." << std::endl;
            Pivots pivots = findPivot(RREF(matrix));
            std::vector<double> solution = solveUnique(matrix, b, pivots);
            std::cout << "Solution vector x:" << std::endl;
            for (size_t i = 0; i < solution.size(); ++i) {
                std::cout << "x[" << i << "] = " << solution[i] << std::endl;
            }
        } else {
            std::cout << "The system has infinitely many solutions." << std::endl;
        }
    }
    return 0;
}