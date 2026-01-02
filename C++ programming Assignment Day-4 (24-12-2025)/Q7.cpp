/* Name:- Maloth Rajshekhar
  Batch ID:- 58630
  PURPOSE:-
  7. Try implementing 2 D dynamic array.
*/

#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    srand(time(0));
    
    int rows, cols;
    std::cout << "Enter rows cols: ";
    std::cin >> rows >> cols;
    
    // Array of row pointers
    int** matrix = new int*[rows];
    for(int i = 0; i < rows; i++) {
        matrix[i] = new int[cols];
    }
    
    std::cout << "2D Matrix:\n";
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            matrix[i][j] = rand() % 100;
            std::cout << matrix[i][j] << "\t";
        }
        std::cout << std::endl;
    }
    
    // Cleanup
    for(int i = 0; i < rows; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
    
    return 0;
}

