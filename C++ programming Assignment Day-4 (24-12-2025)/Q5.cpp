/* Name:- Maloth Rajshekhar
  Batch ID:- 58630
  PURPOSE:-
  5. Reverse the data stored in dynamic array.
*/

#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    srand(time(0));
    
    int size;
    std::cout << "Enter size: ";
    std::cin >> size;
    
    int* arr = new int[size];
    
    std::cout << "Original: ";
    for(int i = 0; i < size; i++) {
        arr[i] = rand() % 100;
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
    
    // Reverse in-place
    for(int i = 0; i < size/2; i++) {
        std::swap(arr[i], arr[size-1-i]);
    }
    
    std::cout << "Reversed: ";
    for(int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
    
    delete[] arr;
    return 0;
}

