#include<iostream>
using namespace std;

class Number
{
    private:
        int *Arr; //8 byte pointer
        int iLength; //4 byte integer
        //total object size 12 bytes

    public:
        Number(int iSize) //parameterised constructor
        {
            cout<<"Inside Constructor\n";

            this->iLength = iSize; //used to initialize characteristics
            this->Arr = new int[iLength]; //used to allocate memory to array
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

        int Summation()
        {
            int iSum = 0, iCnt = 0;

            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                iSum = iSum + Arr[iCnt];
            }

            return iSum;
        }

        float Average()
        {
            int iSum = 0, iCnt = 0;

            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                iSum = iSum + Arr[iCnt];
            }

            return ((float)iSum/(float)iLength);
        }
};

int main()
{
    int iSize = 0, iRet = 0;
    float fRet = 0.0f;

    cout<<"Enter number of elements: \n";
    cin>>iSize;

    //Step 1: Allocate the memory
    Number *number1 = new Number(iSize);

    //number1->Arr = NULL; //pointer null kela and it is public hence 0% abstraction
    //issue due to public above line

    //Step 2: Use the memory
    number1->Accept();
    number1->Display();


    iRet = number1->Summation(); //arrow because its dynamic if static then use dot
    cout<<"Addition is: "<<iRet<<endl;

    fRet = number1->Average();
    cout<<"Average is: "<<fRet<<endl;
    //Step 3: Deallocate the memory
    delete number1;
  
    return EXIT_SUCCESS;
}