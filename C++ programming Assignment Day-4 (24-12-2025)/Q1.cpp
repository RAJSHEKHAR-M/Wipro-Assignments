/* Name:- Maloth Rajshekhar
  Batch ID:- 58630
  PURPOSE:-
Write a C++ program to declare 3 pointer variables of three different data types and initialize them with their respective variable address. 

		Try copying one type of pointer to another without typecasting.
		
		Try the same program in C. Compare the results.
		
		LHS = (LHS type) RHS
	  Type casting:	
		iPtr = (int *) dPtr; // C Syntax
		iPtr = static_cast<int *>(dPtr); //c++ style

*/
#include <iostream>

int main() {
    int num = 10;
    char ch = 'A';
    double d = 3.14;
    
    int* iPtr = &num;
    char* cPtr = &ch;
    double* dPtr = &d;
    
    std::cout << "Original values:\n";
    std::cout << "int: " << *iPtr << " at " << (void*)iPtr << std::endl;
    std::cout << "char: " << *cPtr << " at " << (void*)cPtr << std::endl;
    std::cout << "double: " << *dPtr << " at " << (void*)dPtr << std::endl;
    
    // ONLY C-style works (but UNSAFE!)
    iPtr = (int*)dPtr;
    std::cout << "\nC-style cast (DANGEROUS): *iPtr = " << *iPtr << std::endl;
    
    return 0;
}


