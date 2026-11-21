#include<iostream>
using namespace std;

double Addition(double No1, double No2)
{
    double Ans;

    Ans = No1 + No2;

    return Ans;
}

int main()
{
    double Value1, Value2;
    double Ret;

    cout<<"Enter First number: \n";
    cin>>Value1;

    cout<<"Enter Second number: \n";
    cin>>Value2;

    Ret = Addition(Value1,Value2);
    
    cout<<"Addition is : "<<Ret<<"\n";

    return EXIT_SUCCESS;
}

//dont initialize any variable for it to be a generic program