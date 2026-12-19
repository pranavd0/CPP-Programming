/*
 * File Name        : ClassObjectMemberAccess.cpp
 * Description      : Instantiates class PPA, assigns public member fields, invokes display(), and prints field values.
 * Author           : Pranav Dhawale
 * Input            : None
 * Output           : inside display, 11, 21.
 * Algorithm        : Use dot operator (.) on PPA object to set no1/no2 and call display().
 * Time Complexity  : O(1)
 * Space Complexity : O(1)
 */

#include <iostream>
using namespace std;

class PPA
{
    public:
        int no1;
        int no2;

        void display()
        {
            cout<<"inside display\n";
        }

};

int main()
{
    PPA pobj;

    pobj.no1=11;
    pobj.no2=21;

    pobj.display();

    cout<<pobj.no1<<"\n";
    cout<<pobj.no2<<"\n";
    return 0;
}
