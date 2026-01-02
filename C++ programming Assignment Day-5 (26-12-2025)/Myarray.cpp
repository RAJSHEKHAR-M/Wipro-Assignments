/*Define a class MyArray, you provide constructors (default, single parameterized, copy), printArray(), extend (It will add new contents from an existing array).
class MyArray{
int arr[100];
int size;
I
public:
MyArray();
MyArray (int data);
MyArray (const MyArray&);
void printArray();
void extend (const MyArray&);
};
*/
#include<iostream>
using namespace std;
class MyArray{
    int arr[100];
    int size;
public:
    MyArray(){
        size = 0;
    }
    MyArray(int data){
        arr[0] = data;
        size = 1;
    }
    MyArray(const MyArray& other){
        size = other.size;
        for(int i=0; i<size; i++){
            arr[i] = other.arr[i];
        }
    }
    void printArray(){
        for(int i=0; i<size; i++){
            cout << arr[i] << " ";
        }
        cout << endl;
    }  
    void extend(const MyArray& other){
        for(int i=0; i<other.size; i++){
            arr[size] = other.arr[i];
            size++;
        }
    }
};
int main(){
    MyArray a1;
    MyArray a2(5);
    a2.printArray();
    return 0;
}

