#include <iostream>
using namespace std;

int main() {
    const int MIN_VALUE = 1;
    const int MAX_VALUE = 10;

    int number;
    cout << "Nhap mot so tu nhien (1 - 10): ";
    cin >> number;
    if (cin.fail() || number < MIN_VALUE || number > MAX_VALUE) {
        cout << "Loi: Vui long nhap so tu nhien trong khoang tu 1 den 10." << endl;
        return 0;
    }
    cout << "So La Ma tuong ung: ";
    switch (number) {
        case 1:cout << "I" << endl; break;
        case 2:cout << "II" << endl; break;
        case 3:cout << "III" << endl;break;
        case 4:cout << "IV" << endl; break;
        case 5:cout << "V" << endl; break;
        case 6:cout << "VI" << endl;break;
        case 7:cout << "VII" << endl;break;
        case 8:cout << "VIII" << endl;break;
        case 9:cout << "IX" << endl;break;
        case 10:cout << "X" << endl;break;
        default:cout << "Gia tri khong hop le." << endl; break;
    }
    return 0;
}