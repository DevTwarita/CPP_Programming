/*
template instantitation

this is function template

template header
->template<class T>

if we want to perform addition of twp datatypes we have to write two template header 
*/

/*
there are two types of templates
1. function template
2. class template

Q.can we convert any specific problem statement into any generic problem statement?
-->it depends on problems
-->usually no
-->problems on string -->cant be generic at all
-->problems on array some problems can be generic

Q.how to identify if its generic problem or specific?
-->Practice Practice and study
*/

#include<iostream>
using namespace std;

template <class T>

T Addition(T No1, T No2)
{
    T Ans;

    Ans = No1 + No2;

    return Ans;
}

int main()
{
    cout<<Addition(10,11)<<"\n"; //int cha call

    cout<<Addition(10.5f, 11.3f)<<"\n"; //float cha call

    cout<<Addition(10.5, 11.3)<<"\n"; //double cha call
    
    return EXIT_SUCCESS;
}