/*
 * File Name        : StaticAndInstanceMembers.cpp
 * Description      : Demonstrates interaction between class-shared static members and per-instance non-static members.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : Static member X and gun() output, constructor logs, and per-object fun() outputs.
 * Algorithm        : Access Demo::X and Demo::gun() before instantiating obj1 and obj2, then invoke obj1.fun() and obj2.fun().
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include<iostream>
using namespace std;

class Demo
{
    public:
        int no1;
        int no2;
        static int X;

        Demo(int i,int j)
        {
            cout<<"inside constructor\n";
            no1=i;
            no2=j;
        }

        void fun()
        {
            cout<<"inside fun\n";
            cout<<no1<<"\n";
            cout<<no2<<"\n";
            cout<<X<<"\n";
        }

        static void gun()
        {
            cout<<"inside gun\n";
            cout<<X<<"\n";
        }
};
int Demo::X=11;

int main()
{
    cout<<Demo::X<<"\n";
    Demo::gun();

    Demo obj1(10,20);
    Demo obj2(30,40);

    obj1.fun();
    obj2.fun();

    return 0;
}
