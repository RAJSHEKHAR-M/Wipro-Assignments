/* Name:- Maloth Rajshekhar
  Batch ID:- 58630
  PURPOSE:-
  4. Find the largest and smallest number from the 2 question logic.
*/

#include <iostream>
#include <cstdlib>
#include <ctime>
#include <climits>
int main() {
    srand(time(0));
    int size;
    std::cout << "Enter size: ";
    std::cin >> size;
    int* arr = new int[size];
    int max = INT_MIN;
    int min = INT_MAX;
    std::cout << "Array: ";
    for(int i = 0; i < size; i++) {
        arr[i] = rand() % 100;
        std::cout << arr[i] << " ";
        if(arr[i] > max) max = arr[i];
        if(arr[i] < min) min = arr[i];
    }
    std::cout << std::endl;
    std::cout << "Max: " << max << std::endl;
    std::cout << "Min: " << min << std::endl;    
    delete[] arr;
    return 0;
}

