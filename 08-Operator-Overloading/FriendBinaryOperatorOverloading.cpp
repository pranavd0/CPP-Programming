/*
 * File Name        : FriendBinaryOperatorOverloading.cpp
 * Description      : Overloads binary '+' and '-' operators for class Demo using friend functions.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 21, 41 (sum fields) followed by -1, -1 (difference fields).
 * Algorithm        : Declare friend operator+ and operator- returning a new Demo with component-wise results.
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

class Demo
{
    public:
        int i, j;

        Demo(int a, int b)
        {
            i=a;
            j=b;
        }

        friend Demo operator + (Demo &A, Demo &B);
        friend Demo operator - (Demo &A, Demo &B);

};

Demo operator + (Demo &A, Demo &B)
{
    return Demo(A.i+B.i, A.j+B.j);
}

Demo operator - (Demo &A, Demo &B)
{
    return Demo(A.i-B.i, A.j-B.j);
}

int main()
{
    Demo obj1(10, 20);
    Demo obj2(11, 21);

    Demo obj3(0, 0);

    obj3 = obj1 + obj2;         //obj3= +(obj1,obj2);

    cout<<obj3.i<<endl;
    cout<<obj3.j<<endl;

    obj3 = obj1 - obj2;         //obj3= -(obj1,obj2);

    cout<<obj3.i<<endl;
    cout<<obj3.j<<endl;

    return EXIT_SUCCESS;
}
