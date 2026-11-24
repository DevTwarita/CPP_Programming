#include<iostream>
using namespace std;

class Arithmatic
{
    public:
        float No1;
        float No2;

        Arithmatic(float A , float B) //parameterised constructor
        {
            No1 = A;
            No2 = B;
        }

        float Addition() //function //je adhi direct milat hote te ata indirect milnar ahet
        {
            float Ans;

            Ans = No1 + No2;

            return Ans;
        }
};

int main()
{
    Arithmatic aobj1(10.5f,11.6f); //this will go to No1 and No2
    Arithmatic aobj2(20.5f,21.6f); //this will go to No1 and No2

    cout<<aobj1.Addition()<<"\n";
    cout<<aobj2.Addition()<<"\n";

    return EXIT_SUCCESS;
}