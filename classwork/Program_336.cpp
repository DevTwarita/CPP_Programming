#include<iostream>
using namespace std;

float Average(int Arr[],int iLength)
{
    int iSum = 0, iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }

    return ((float)iSum/(float)iLength); //typecasting
}

int Summation(int Arr[],int iLength)
{
    int iSum = 0, iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }

    return iSum;
}

int main()
{
    int *ptr = NULL; //even this is a pointer its treated as an array
    int iSize = 0, iCnt = 0, iRet = 0;
    float fRet = 0.0f;

    cout<<"Enter number of elements: \n";
    cin>>iSize;

    //Step 1 : Allocate the memory
    ptr = new int[iSize]; //ptr = (int *)malloc(sizeof(int)* iSize);

    //step 2: Use the memory
    cout<<"Enter the elements: \n";
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cin>>ptr[iCnt];
    }
    
    cout<<"Elements of the array are: \n";

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cout<<ptr[iCnt]<<endl;
    }

    iRet = Summation(ptr, iSize);
    cout<<"Addition is : "<<iRet<<endl;

    fRet = Average(ptr, iSize);
    cout<<"Average is : "<<fRet<<endl;

    //Step 3: free the memory
    delete [] ptr; //free (ptr) //here its freeing all the elements of the array

    return EXIT_SUCCESS;
}