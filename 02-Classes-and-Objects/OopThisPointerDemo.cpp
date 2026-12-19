/*
 * File Name        : OopThisPointerDemo.cpp
 * Description      : Demonstrates explicit use of the implicit 'this' pointer inside constructors and member methods.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : addition is:21
 * Algorithm        : Reference instance fields using this->no1 and this->no2 inside Arithmetic methods.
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
            this->no1=0;
            this->no2=0;
        }

        Arithmetic(int i,int j)
        {
            this->no1=i;
            this->no2=j;
        }

        //int Addition(arithematic *this)
        int Addition()
        {
            int Ans=0;
            Ans=this->no1+this->no2;
            return Ans;
        }
};

int main()
{
    Arithmetic aobj1(10,11);

    int result=0;

    //result=Addition(&aobj1);
    result=aobj1.Addition();

    cout<<"addition is:"<<result<<"\n";

    return 0;
}
