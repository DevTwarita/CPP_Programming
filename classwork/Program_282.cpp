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
    Arithmatic *aobj = new Arithmatic(11,10);

    cout<<aobj->Addition()<<endl; //end of line --> endl

    return EXIT_SUCCESS;
}

//read structure to remember the concept