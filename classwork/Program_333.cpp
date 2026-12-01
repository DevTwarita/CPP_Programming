#include<iostream>
using namespace std;

int main()
{
    int *ptr = NULL;
    int iSize = 0;

    cout<<"Enter number of elements: \n";
    cin>>iSize;

    //Step 1 : Allocate the memory
    ptr = new int[iSize]; //ptr = (int *)malloc(sizeof(int)* iSize);

    //step 2: Use the memory

    //Step 3: free the memory
    delete ptr; //free (ptr) //[] this is needed, here it will only free first element of the array 

    return EXIT_SUCCESS;
}