#include<iostream>
using namespace std;

class Number
{
    public:
        int *Arr; //8 byte pointer
        int iLength; //4 byte integer
        //total object size 12 bytes

        Number(int iSize) //parameterised constructor
        {
            this->iLength = iSize; //used to initialize characteristics
            this->Arr = new int[iLength]; //used to allocate memory to array
            cout<<"Inside Constructor\n";
        }

        ~Number()
        {
            cout<<"Inside Destructor\n";
            delete [] this->Arr;
        }
};

int main()
{
    Number number1(5); // | | | | | | array with 5 elements will be the resourse //object size will be 12 bytes only
    Number Number2(7); // | | | | | | | | array with 7 elements will be the resourse //object size 12 bytes
    return EXIT_SUCCESS;
}