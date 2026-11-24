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
Arithmatic :: Arithmatic(T A , T B) //error
{
    No1 = A;
    No2 = B;
}

template <class T>
T Arithmatic :: Addition() //error
{
    T Ans;

    Ans = No1 + No2;

    return Ans;
}

template <class T>
T Arithmatic :: Subtraction() //error
{
    T Ans;

    Ans = No1 - No2;

    return Ans;
}

int main()
{
    Arithmatic <int> *aobj = new Arithmatic <int> (11,10);
    //aobj is a pointer which is integer which points to Arithmatic class

    cout<<aobj->Addition()<<endl;

    return EXIT_SUCCESS;
}
/*
Program_286.cpp:17:1: error: invalid use of template-name 'Arithmatic' without an argument list
 Arithmatic :: Arithmatic(T A , T B)
 ^~~~~~~~~~
Program_286.cpp:5:7: note: 'template<class T> class Arithmatic' declared here
 class Arithmatic
       ^~~~~~~~~~
Program_286.cpp:24:3: error: 'template<class T> class Arithmatic' used without template parameters
 T Arithmatic :: Addition()
   ^~~~~~~~~~
Program_286.cpp: In function 'T Addition()':
Program_286.cpp:28:11: error: 'No1' was not declared in this scope
     Ans = No1 + No2;
           ^~~
Program_286.cpp:28:17: error: 'No2' was not declared in this scope
     Ans = No1 + No2;
                 ^~~
Program_286.cpp: At global scope:
Program_286.cpp:34:3: error: 'template<class T> class Arithmatic' used without template parameters
 T Arithmatic :: Subtraction()
   ^~~~~~~~~~
Program_286.cpp: In function 'T Subtraction()':
Program_286.cpp:38:11: error: 'No1' was not declared in this scope
     Ans = No1 - No2;
           ^~~
Program_286.cpp:38:17: error: 'No2' was not declared in this scope
     Ans = No1 - No2;
                 ^~~ */