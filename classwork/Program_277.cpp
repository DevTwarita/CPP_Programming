#include<iostream>
using namespace std;

class Arithmatic
{
    public:
        double No1;
        double No2;

        Arithmatic(double A , double B) //parameterised constructor
        {
            No1 = A;
            No2 = B;
        }

        double Addition() //function //je adhi direct milat hote te ata indirect milnar ahet
        {
            double Ans;

            Ans = No1 + No2;

            return Ans;
        }

        double Subtraction() //function //je adhi direct milat hote te ata indirect milnar ahet
        {
            double Ans;

            Ans = No1 - No2;

            return Ans;
        }
};

int main()
{
    Arithmatic aobj1(10.5,11.6); //this will go to No1 and No2
    Arithmatic aobj2(20.5,21.6); //this will go to No1 and No2

    cout<<aobj1.Addition()<<"\n";
    cout<<aobj2.Addition()<<"\n";

    cout<<aobj1.Subtraction()<<"\n";
    cout<<aobj2.Subtraction()<<"\n";

    return EXIT_SUCCESS;
}