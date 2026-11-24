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
    Arithmatic *aobj = NULL;//error
    aobj = new Arithmatic(11,10); //error

    cout<<aobj->Addition()<<endl;

    return EXIT_SUCCESS;
}

/*
Program_283.cpp: In function 'int main()':
Program_283.cpp:38:16: error: missing template arguments before '*' token
     Arithmatic *aobj = NULL;
                ^
Program_283.cpp:38:17: error: 'aobj' was not declared in this scope
     Arithmatic *aobj = NULL;
                 ^~~~
Program_283.cpp:39:16: error: expected type-specifier before 'Arithmatic'
     aobj = new Arithmatic(11,10);
                ^~~~~~~~~~
*/