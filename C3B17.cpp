#include <iostream>
#include <string>
using namespace std;

int main() {
    string ten1 = "", ten2 = "", ten3 = "";
    string ngay1 = "", ngay2 = "", ngay3 = "";
    double cao1 = 0, cao2 = 0, cao3 = 0;

    cout << "VDV 1 (ten ngay chieu cao): ";
    cin >> ten1 >> ngay1 >> cao1;

    cout << "VDV 2 (ten ngay chieu cao): ";
    cin >> ten2 >> ngay2 >> cao2;

    cout << "VDV 3 (ten ngay chieu cao): ";
    cin >> ten3 >> ngay3 >> cao3;

    if (cao1 < 2.0 || cao1 > 5.0 ||
        cao2 < 2.0 || cao2 > 5.0 ||
        cao3 < 2.0 || cao3 > 5.0) {
        cout << "Chieu cao khong hop le!" << endl;
        return 0;
    }

    if (cao1 < cao2) {
        swap(ten1, ten2);
        swap(ngay1, ngay2);
        swap(cao1, cao2);
    }
    if (cao1 < cao3) {
        swap(ten1, ten3);
        swap(ngay1, ngay3);
        swap(cao1, cao3);
    }
    if (cao2 < cao3) {
        swap(ten2, ten3);
        swap(ngay2, ngay3);
        swap(cao2, cao3);
    }

    cout << "\nKet qua:" << endl;
    cout << "1. " << ten1 << " - " << ngay1 << " - " << cao1 << "m" << endl;
    cout << "2. " << ten2 << " - " << ngay2 << " - " << cao2 << "m" << endl;
    cout << "3. " << ten3 << " - " << ngay3 << " - " << cao3 << "m" << endl;

    return 0;
}