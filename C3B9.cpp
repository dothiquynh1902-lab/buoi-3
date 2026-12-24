#include <iostream>
using namespace std;

int main() {
    int cent, nickel, dime, quarter;
    cout << "Nhap so luong cent (1 cent): ";
    cin >> cent;
    cout << "Nhap so luong nickel (5 cent): ";
    cin >> nickel;
    cout << "Nhap so luong dime (10 cent): ";
    cin >> dime;
    cout << "Nhap so luong quarter (35 cent): ";
    cin >> quarter;

    int Tong = cent * 1 + nickel * 5 + dime * 10 + quarter * 35;

    cout << "\nTong so tien cua ban la: " << Tong << " cent." << endl;
    if (Tong == 100) {
        cout << "Chuc mung! Ban da thang vi tong bang dung 1 do la." << endl;
    } else if (Tong > 100) {
        cout << "Ket qua lon hon 1 do la." << endl;
    } else {
        cout << "Ket qua nho hon 1 do la." << endl;
    }
    return 0;
}