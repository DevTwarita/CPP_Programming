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
    Arithmatic <int> *aobj = new Arithmatic <int> (11,10);
    //aobj is a pointer which is integer which points to Arithmatic class

    cout<<aobj->Addition()<<endl;

    return EXIT_SUCCESS;
}