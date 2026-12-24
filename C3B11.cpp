#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int so1 = 247;
    int so2 = 129;
    int dapAnDung = so1 + so2;
    int dapAnNguoiDung = 0;

    cout << setw(6) << so1 << endl;
    cout << "+" << setw(5) << so2 << endl;
    cout << "------" << endl;

    cout << "Nhap ket qua: ";
    cin >> dapAnNguoiDung;
    if (dapAnNguoiDung == dapAnDung) {
        cout << "Chuc mung! Ban da tra loi dung." << endl;
    } else {
        cout << "Ket qua khong chinh xac. Ket qua dung la: " << dapAnDung << endl;
    }
    return 0;
}