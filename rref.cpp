#include <iostream>
#include <vector>
#include <stdexcept>
#include <cmath>
#include <utility>

constexpr double EPS = 1e-10;

using Matrix = std::vector<std::vector<double>>;
using Pivot = std::pair<size_t, size_t>;
using Pivots = std::vector<Pivot>;

// Function to swap two rows of a matrix
void swapRows(Matrix& matrix, size_t row1, size_t row2) {
    std::vector<double> temp = matrix[row1];
    matrix[row1] = matrix[row2];
    matrix[row2] = temp;    
}


// Function to multiply a row of a matrix by a scalar
void scaleRow(std::vector<double>& row, double scalar) {
    for (double &element : row) {
        element *= scalar;
    }
}

// Function to add a multiple of one row to another row of a matrix
void addRows(Matrix& matrix, size_t targetRow, size_t ogRow, double scalar) {
    for (size_t col = 0; col < matrix[targetRow].size(); ++col) {
        matrix[targetRow][col] += scalar * matrix[ogRow][col];
    }
}

// Creates augmented matrix with solution vector
Matrix augmentedMatrix(Matrix matrix, const std::vector<double>& b) {

    if (matrix.size() != b.size()) {
        throw std::invalid_argument("Number of rows in matrix must match the size of the solution vector");
    }

    for (size_t i = 0; i < matrix.size(); ++i) {
        matrix[i].push_back(b[i]);
    }
    return matrix;
} 

// Computes the RREF 
Matrix RREF(Matrix matrix) {
    size_t pivotRow = 0;
    size_t rows = matrix.size();
    size_t cols = matrix[0].size();
    for (size_t col = 0; col < cols && pivotRow < rows; ++col) {
        // Find the pivot element in the current row
        double pivot = matrix[pivotRow][col];
        if (std::abs(pivot) < EPS) {
            // Swap with a row below that has a non-zero element in the current column
            for (size_t i = pivotRow + 1; i < rows; ++i) {
                if (std::abs(matrix[i][col]) > EPS) {
                    swapRows(matrix, pivotRow, i);
                    pivot = matrix[pivotRow][col];
                    break;
                }
            }
            if (std::abs(pivot) < EPS) {
                continue; // No pivot found, move to the next column
            }
        }
        // Scale the current row to make the pivot element 1
        scaleRow(matrix[pivotRow], 1.0 / pivot);
        // Eliminate all other entries in the current column
        for (size_t i = 0; i < rows; ++i) {
            if (i != pivotRow) {
                addRows(matrix, i, pivotRow, -matrix[i][col]);
            }
        }
        ++pivotRow;
    }
    return matrix;
}

// Assumes matrix is in row echelon form, finds all the locations of the pivots
Pivots findPivot(const Matrix& matrix) {
    Pivots pivots;
    for (size_t row = 0; row < matrix.size(); ++row) {
        for (size_t col = 0; col < matrix[row].size(); ++col) {
            if (std::abs(matrix[row][col]) >= EPS) {
                pivots.push_back({row,col});
                break;
            }
        }
    }
    return pivots;
}

// Computes the rank of a matrix
size_t rank(const Pivots& pivots) {
    return pivots.size();
}

// Computes nullity of a matrix
size_t nullity(const Pivots& pivots, size_t n_Cols) {
    return n_Cols - rank(pivots);
}

int main() {


    return 0;
}