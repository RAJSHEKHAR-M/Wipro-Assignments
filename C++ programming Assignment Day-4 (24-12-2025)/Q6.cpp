/* Name:- Maloth Rajshekhar
  Batch ID:- 58630
  PURPOSE:-
  6. Sort the dynamic array created with question #2 logic.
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
    for(int i = 0; i < size-1; i++) {
        for(int j = 0; j < size-i-1; j++) {
            if(arr[j] > arr[j+1]) {
                std::swap(arr[j], arr[j+1]);
            }
        }
    }
    std::cout << "Sorted: ";
    for(int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;    
    delete[] arr;
    return 0;
}

