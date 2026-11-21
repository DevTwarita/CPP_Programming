#include<iostream>
using namespace std;

double Addition(double No1, double No2)
{
    double Ans;

    Ans = No1 + No2;

    return Ans;
}

float Addition(float No1, float No2)
{
    float Ans;

    Ans = No1 + No2;

    return Ans;
}

int Addition(int No1, int No2)
{
    int Ans;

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

//it looks like function overloading but it is not because functions are naked
//if we are doing same like this naked function in it will generate error
//error due to redefinition of function