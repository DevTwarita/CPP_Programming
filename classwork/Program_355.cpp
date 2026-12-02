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
    Number nobj1(5);
    Number nobj2(7);

    nobj1.Accept();
    cout<<"Addition is: "<<nobj1.Summation()<<endl;

    nobj2.Accept();
    cout<<"Addition is: "<<nobj2.Summation()<<endl;
    
    return EXIT_SUCCESS;
}