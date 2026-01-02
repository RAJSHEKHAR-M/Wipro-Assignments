/* Name:- Maloth Rajshekhar
  Batch ID:- 58630
  PURPOSE:-
  Combine the given 2 programs. 
		1. rand() usage and 
		2. dynamic array with user given size.
	Create a dynamic array with user given size, and fill the array with random values using rand(). Print the array.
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
    
    for(int i = 0; i < size; i++) {
        arr[i] = rand() % 100;
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
    
    delete[] arr;
    return 0;
}

