#include <iostream>
using namespace std;

int main() {
    double trongLuong = 0;
    double khoangCach = 0;
    cout << "Nhap trong luong goi hang (kg): ";
    cin >> trongLuong;
    cout << "Nhap khoang cach van chuyen (dam): ";
    cin >> khoangCach;
    if (trongLuong <= 0 || trongLuong > 20) {
        cout << "Trong luong khong hop le! (phai lon hon 0 va toi da 20kg)" << endl;
        return 0;
    }
    if (khoangCach < 10 || khoangCach > 3000) {
        cout << "Khoang cach khong hop le! (tu 10 den 3000 dam)" << endl;
        return 0;
    }
    double phiMoiDam = 0;

    if (trongLuong < 2) {
        phiMoiDam = 1.10;
    } else if (trongLuong <= 6) {
        phiMoiDam = 2.20;
    } else if (trongLuong <= 10) {
        phiMoiDam = 3.70;
    } else {
        phiMoiDam = 4.80;
    }

    double tongPhi = phiMoiDam * khoangCach;

    cout << "Phi tren moi dam: " << phiMoiDam << endl;
    cout << "Tong phi van chuyen: " << tongPhi << endl;
    return 0;
}