#include<iostream>
using namespace std;

class Arithmatic
{
    public:
        int No1;
        int No2;

        Arithmatic(int A , int B) //parameterised constructor
        {
            No1 = A;
            No2 = B;
        }

        int Addition() //function //je adhi direct milat hote te ata indirect milnar ahet
        {
            int Ans;

            Ans = No1 + No2;

            return Ans;
        }
};

int main()
{
    Arithmatic aobj(10,11); //this will go to No1 and No2

    cout<<aobj.Addition()<<"\n";
        
    return EXIT_SUCCESS;
}