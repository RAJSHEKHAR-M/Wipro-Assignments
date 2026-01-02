/*Implement the class Num with the given data and methods as given below.
    class Num{
      int num;
    public:
      void setNum(int n = 10);
      void dispNum();
      bool isEven();
      bool isPrime();      
    };
*/

#include<iostream>
using namespace std;
class Num{
    int num;
public:
    void setNum(int n=10){
        num=n;
    }
    void dispNum(){
        cout<<"Number: "<<num<<endl;
    }
    bool isEven(){
        if(num%2==0) return true;
        return false;
    }    
    bool isPrime(){
        if(num<=1) return false;
        for(int i=2; i<num; i++){
            if(num%i==0) return false;
        }
        return true;
    }
};

