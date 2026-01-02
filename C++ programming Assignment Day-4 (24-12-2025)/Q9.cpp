/* Name:- Maloth Rajshekhar
  Batch ID:- 58630
  PURPOSE:-
  9. Delete an element from dynamically allocated array(Created using question #2).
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
    
    int pos;
    std::cout << "Position to delete (0-based): ";
    std::cin >> pos;
    
    // Shift left (in-place, no realloc needed)
    for(int i = pos; i < size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    size--;  // Logical resize
    
    std::cout << "After delete: ";
    for(int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
    
    delete[] arr;
    return 0;
}

