#include<iostream>
using namespace std;

template<class T>
class Arithmatic
{
    public:
        T No1;
        T No2;

        Arithmatic(T A , T B);
        T Addition();
        T Subtraction();
};

template <class T>
Arithmatic <T> :: Arithmatic(T A , T B)
{
    No1 = A;
    No2 = B;
}

template <class T>
T Arithmatic <T> :: Addition()
{
    T Ans;
    Ans = No1 + No2;
    return Ans;
}

template <class T>
//this is a template header for substraction function
//we added it here because we took substraction out of arithmatic class
T Arithmatic <T> :: Subtraction()
//substraction is a function of arithmatic class which is a generic class
//T is a return value of substraction function
{
    T Ans;
    Ans = No1 - No2;
    return Ans;
}

int main()
{
    Arithmatic <int> *aobj = new Arithmatic <int> (11,10); //allocate the memory

    cout<<aobj->Addition()<<endl; // use the memory

    delete aobj; //deallocate the memory

    return EXIT_SUCCESS;
}