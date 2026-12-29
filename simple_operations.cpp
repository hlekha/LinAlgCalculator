#include <iostream>
#include <vector>

int main() {
    int rows1;
    int cols1;
    int rows2;
    int cols2;

    std::cout << "For matrix 1, enter the number of rows: ";
    std::cin >> rows1;
    std::cout << "For matrix 1, enter the number of columns: ";
    std::cin >> cols1;
    std::cout << "For matrix 2, enter the number of rows: ";
    std::cin >> rows2;
    std::cout << "For matrix 2, enter the number of columns: ";
    std::cin >> cols2;
    
    if (cols1 != rows2) {
        std::cout << "Cannot compute matrix multiplication: the number of columns in matrix 1 must equal the number of rows in matrix 2." << std::endl;
        bool canMultiply = false;
    } else {
        bool canMultiply = true;
    }

    if (cols1 != cols2 || rows1 != rows2) {
        std::cout << "Cannot compute matrix addition: matrices must have the same dimensions." << std::endl;
        bool canAdd = false;
    } else {
        bool canAdd = true;
    }
    

    std::vector<std::vector<double>> matrix1(rows1, std::vector<double>(cols1,0));
    std::vector<std::vector<double>> matrix2(rows2, std::vector<double>(cols2,0));

    for (int i = 0; i < rows1; ++i) {
        for (int j = 0; j < cols1; ++j) {
            std::cout << "Enter element (" << i << "," << j << ") of matrix 1: ";
            std::cin >> matrix1[i][j];
        }
    }
    for (int i = 0; i < rows2; ++i) {
        for (int j = 0; j < cols2; ++j) {
            std::cout << "Enter element (" << i << "," << j << ") of matrix 2: ";
            std::cin >> matrix2[i][j];
        }
    }

    std::cout << "Matrix 1:" << std::endl;
    for (int i = 0; i < rows1; ++i) {
        for (int j = 0; j < cols1; ++j) {
            std::cout << matrix1[i][j] << " ";
        }
        std::cout << std::endl;
    }
    std::cout << "Matrix 2:" << std::endl;

    for (int i = 0; i < rows2; ++i) {
        for (int j = 0; j < cols2; ++j) {
            std::cout << matrix2[i][j] << " ";
        }
        std::cout << std::endl;
    }

    if (canMultiply) {
        std::cout << "Matrix multiplication result:" << std::endl;

        std::vector<std::vector<double>> product(rows1, std::vector<double>(cols2,0));
        for (int i = 0; i < rows1; ++i) {
            for (int j = 0; j < cols1; ++j) {
                double sum = 0;
                sum += matrix1[i][k] * matrix2[k][j];
                product[i][j] = sum;
    }

}
        for (int i = 0; i < rows1; ++i) {
            for (int j = 0; j < cols2; ++j) {
                std::cout << product[i][j] << " ";
            }
            std::cout << std::endl;
        }
    }
    
    if (canAdd) {
        std::cout << "Matrix addition result:" << std::endl;

        std::vector<std::vector<double>> sum(rows1, std::vector<double>(cols1,0));
        for (int i = 0; i < rows1; ++i) {
            for (int j = 0; j < cols1; ++j) {
                sum[i][j] = matrix1[i][j] + matrix2[i][j];
            }
        }

        for (int i = 0; i < rows1; ++i) {
            for (int j = 0; j < cols1; ++j) {
                std::cout << sum[i][j] << " ";
            }
            std::cout << std::endl;
        }
    }
    return 0;
}