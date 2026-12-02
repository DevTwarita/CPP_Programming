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
            delete[] this->Arr;
        }

        void Accept()
        {
            int iCnt = 0;

            cout<<"Enter the elements:\n";
            
            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                cin>>Arr[iCnt];
            }
        }

        void Display()
        {
            int iCnt = 0;

            cout<<"Elements of the array are: \n";
            
            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                cout<<Arr[iCnt]<<endl;
            }
        }
};

int main()
{
    //Step 1: Allocate the memory
    Number *number1 = new Number(5);

    //Step 2: Use the memory
    number1->Accept();
    number1->Display();

    //Step 3: Deallocate the memory
    delete number1;
  
    return EXIT_SUCCESS;
}