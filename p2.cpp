#include<iostream>
using namespace std;
int main()
{
    int day;

    cout<<"Enter day number (1-3): ";
    cin>>day;

    switch(day)
    {
        case 1:
        cout<<"Sunday";
        break;

        case 2:
        cout<<"Monday";
        break;

        case 3:
        cout<<"Tuesday";
        break;
        default:
        cout<<"Invalid day number";
    }
    return 0;
}