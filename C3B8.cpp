#include <iostream>
#include <string>
using namespace std;
int main()
{
    string color1, color2;
    cout<<"Nhap mau 1: ";
    getline(cin, color1);
    cout<<"Nhap mau 2: ";
    getline(cin, color2);
    if(color1 == "red" && color2 =="blue" || color1 == "blue" && color2 == "red")
    cout<<"purple";
    else if (color1 == "red" && color2 == "yellow")
    cout<<"orange";
    else
    cout<<"green";
    return 0;
}