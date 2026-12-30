#include <iostream>
#include <vector>

using Matrix = std::vector<std::vector<double>>;

// Function to swap two rows of a matrix
Matrix swapRows(Matrix matrix, double row1, double row2) {
    std::vector<double> temp = matrix[row1];
    matrix[row1] = matrix[row2];
    matrix[row2] = temp;
    return matrix;
    
}

// Function to multiply a row of a matrix by a scalar
std::vector<double> scaleRow(std::vector<double> row, double scalar) {
    for (double &element : row) {
        element *= scalar;
    }
    return row;
}

// Function to add a multiple of one row to another row of a matrix
Matrix addRows(Matrix matrix, double targetRow, double ogRow, double scalar) {
    for (size_t col = 0; col < matrix[targetRow].size(); ++col) {
        matrix[targetRow][col] += scalar * matrix[ogRow][col];
    }
    return matrix;
}


int main() {


    return 0;
}