/* Name:- Maloth Rajshekhar
  Batch ID:- 58630
  PURPOSE:-
  3. 	Use the previous question as data, find the sum and average of the array data.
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
    long long sum = 0;
    
    std::cout << "Array: ";
    for(int i = 0; i < size; i++) {
        arr[i] = rand() % 100;
        std::cout << arr[i] << " ";
        sum += arr[i];
    }
    std::cout << std::endl;
    
    double avg = (double)sum / size;
    std::cout << "Sum: " << sum << std::endl;
    std::cout << "Average: " << avg << std::endl;
    
    delete[] arr;
    return 0;
}

