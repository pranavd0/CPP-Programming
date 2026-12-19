/*
 * File Name        : OopArithmeticClass.cpp
 * Description      : Models Arithmetic data inside a class initialized via default and parameterized constructors.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 0, 0, 10, 11.
 * Algorithm        : Create default-constructed aobj1 and parameterized aobj2(10, 11) and print public fields.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

class Arithmetic
{
    public:
        int no1;
        int no2;
        
        Arithmetic()
        {
            no1=0;
            no2=0;
        }

        Arithmetic(int i,int j)
        {
            no1=i;
            no2=j;
        }
};

int main()
{
    Arithmetic aobj1;

    Arithmetic aobj2(10,11);

    cout<<aobj1.no1<<"\n";
    cout<<aobj1.no2<<"\n";

    cout<<aobj2.no1<<"\n";
    cout<<aobj2.no2<<"\n";

    return 0;
}
