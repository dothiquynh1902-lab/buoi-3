#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double khoiLuong, trongLuong;

    cout << "Nhap khoi luong do vat (kg): ";
    cin >> khoiLuong;
    if (khoiLuong < 0) {
        cout << "Khoi luong khong hop le!" << endl;
        return 0;
    }

    trongLuong = khoiLuong * 9.8;

    cout << fixed << setprecision(2);
    cout << "Trong luong cua do vat: " << trongLuong << " N" << endl;

    if (trongLuong > 100) {
        cout << "Vat qua nang." << endl;
    } else if (trongLuong < 10) {
        cout << "Vat qua nhe." << endl;
    }
    return 0;
}
   
  