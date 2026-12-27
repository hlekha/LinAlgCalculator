#include <iostream>
#include <vector>

int main() {
    // Initialize the variables
    int rows;
    int cols;

    // Gets input from the user for the number of rows and columns
    std::cout << "Enter the number of rows: ";
    std::cin >> rows;
    std::cout << "Enter the number of columns: ";
    std::cin >> cols;

    // Creates a matrix with the specified number of rows and columns, initialized to 0 
    std::vector<std::vector<double>> matrix(rows, std::vector<double>(cols,0));

    // Inputs the elements of the matrix    
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cout << "Enter element [" << i << "][" << j << "]: ";
            std::cin >> matrix[i][j];
        }
    }

    // Prints the matrix
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cout << matrix[i][j] << " ";
            
        }
        std::cout << std::endl;
    }
 
    return 0;
}