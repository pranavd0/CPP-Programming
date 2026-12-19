/*
 * File Name        : StaticMemberClassAccess.cpp
 * Description      : Accesses a static data member and static member function directly via class scope without an object.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : 11 followed by inside gun11.
 * Algorithm        : Define static Demo::X = 11 outside class and invoke Demo::X and Demo::gun().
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
            no1=i;
            no2=j;
        }

        void fun()
        {
            cout<<"inside fun";
            cout<<no1<<"\n";
            cout<<no2<<"\n";
            cout<<X<<"\n";
        }

        static void gun()
        {
            cout<<"inside gun";
            cout<<X<<"\n";
        }
};
int Demo::X=11;

int main()
{
    cout<<Demo::X<<"\n";
    Demo::gun();

    return 0;
}
