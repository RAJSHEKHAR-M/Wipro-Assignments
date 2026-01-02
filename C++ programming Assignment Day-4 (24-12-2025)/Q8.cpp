/* Name:- Maloth Rajshekhar
  Batch ID:- 58630
  PURPOSE:-
  8. Insert a new element into a dynamically allocated array(Created using question #2).
	#Remember inserting or deleting at a position needs reallocation/resizing of the memory.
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
    
    int pos, value;
    std::cout << "Position (0-based): ";
    std::cin >> pos;
    std::cout << "Value: ";
    std::cin >> value;
    
    // NEW ARRAY: size+1
    int* newArr = new int[size + 1];
    
    // Copy + Insert
    for(int i = 0; i < pos; i++) {
        newArr[i] = arr[i];
    }
    newArr[pos] = value;
    for(int i = pos; i < size; i++) {
        newArr[i + 1] = arr[i];
    }
    
    delete[] arr;
    arr = newArr;
    size++;
    
    std::cout << "After insert: ";
    for(int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
    
    delete[] arr;
    return 0;
}

