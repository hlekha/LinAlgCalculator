#include <iostream>
#include <vector>

using Matrix = std::vector<std::vector<double>>;

// Function to swap two rows of a matrix
void swapRows(Matrix matrix, size_t row1, size_t row2) {
    std::vector<double> temp = matrix[row1];
    matrix[row1] = matrix[row2];
    matrix[row2] = temp;    
}

// Function to multiply a row of a matrix by a scalar
void scaleRow(std::vector<double> row, double scalar) {
    for (double &element : row) {
        element *= scalar;
    }
}

// Function to add a multiple of one row to another row of a matrix
void addRows(Matrix matrix, double targetRow, double ogRow, double scalar) {
    for (size_t col = 0; col < matrix[targetRow].size(); ++col) {
        matrix[targetRow][col] += scalar * matrix[ogRow][col];
    }
}

// Creates augmented matrix with solution vector
Matrix augmentedMatrix(Matrix matrix, std::vector<double> b) {
    for (size_t i = 0; i < matrix.size(); ++i) {
        matrix[i].push_back(b[i]);
    }
    return matrix;
} 

// Computes the RREF 
Matrix RREF(Matrix matrix) {
    for (size_t row = 0; row < matrix.size(); ++row) {
        // Find the pivot element in the current row
        double pivot = matrix[row][row];
        if (pivot == 0) {
            // Swap with a row below that has a non-zero element in the current column
            for (size_t i = row + 1; i < matrix.size(); ++i) {
                if (matrix[i][row] != 0) {
                    swapRows(matrix, row, i);
                    pivot = matrix[row][row];
                    break;
                }
            }
            if (pivot == 0) {
                continue; // No pivot found, move to the next column
            }
        }
        // Scale the current row to make the pivot element 1
        scaleRow(matrix[row], 1.0 / pivot);
        // Eliminate all other entries in the current column
        for (size_t i = 0; i < matrix.size(); ++i) {
            if (i != row) {
                addRows(matrix, i, row, -matrix[i][row]);
            }
        }
    }
    return matrix;
}

// Assumes matrix is in row echelon form, finds all the locations of the pivots
std::vector<std::vector<double>> findPivot(Matrix matrix) {
    std::vector<std::vector<double>> pivots;
    for (size_t row = 0; row < matrix.size(); ++row) {
        for (size_t col = 0; col < matrix[row].size(); ++col) {
            if (matrix[row][col] != 0) {
                pivots.push_back({row,col});
                break;
            }
        }
    }
    return pivots;
}

// Computes the rank of a matrix
double rank(std::vector<std::vector<double>> pivots) {
    return pivots.size();
}

// Computes nullity of a matrix
double nullity(std::vector<std::vector<double>> pivots, size_t n_Cols) {
    return n_Cols - rank(pivots);
}

int main() {


    return 0;
}