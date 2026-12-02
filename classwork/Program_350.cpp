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
    //Step 1: Allocate the memory
    Number *number1 = new Number(5);
    Number *number2 = new Number(7);

    //Step 2: Use the memory

    //Step 3: Deallocate the memory
    delete number1;
    delete number2; //it will now call the destructor
    
    return EXIT_SUCCESS;
}

//dangling pointer is the pointer when its pointing to nothing