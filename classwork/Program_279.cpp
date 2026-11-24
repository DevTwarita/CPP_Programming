#include<iostream>
using namespace std;

template<class T> //class madhlya saglyana auto apply honar ahe template
class Arithmatic
{
    public:
        T No1;
        T No2;

        Arithmatic(T A , T B) //parameterised constructor
        {
            No1 = A;
            No2 = B;
        }

        T Addition()
        {
            T Ans;

            Ans = No1 + No2;

            return Ans;
        }

        T Subtraction() 
        {
            T Ans;

            Ans = No1 - No2;

            return Ans;
        }
};

int main()
{
    Arithmatic aobj1(10.5,11.6); //error: missing template arguments before 'aobj1'

    cout<<aobj1.Addition()<<"\n";

    cout<<aobj1.Subtraction()<<"\n";

    return EXIT_SUCCESS;
}

/*
Program_279.cpp: In function 'int main()':
Program_279.cpp:38:16: error: missing template arguments before 'aobj1'
     Arithmatic aobj1(10.5,11.6);
                ^~~~~
Program_279.cpp:40:11: error: 'aobj1' was not declared in this scope
     cout<<aobj1.Addition()<<"\n";
           ^~~~~
*/