#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int soLuong = 0;
    double donGia = 99.0;
    double chietKhau = 0.0;

    cout << "Nhap so luong goi hang: ";
    cin >> soLuong;
    if (soLuong <= 0) {
        cout << "Loi: So luong phai lon hon 0!" << endl;
        return 0;
    }
    if (soLuong >= 10 && soLuong <= 19) {
        chietKhau = 0.20;
    } else if (soLuong >= 20 && soLuong <= 49) {
        chietKhau = 0.30;
    } else if (soLuong >= 50 && soLuong <= 99) {
        chietKhau = 0.40;
    } else if (soLuong > 100) {
        chietKhau = 0.50;
    }
    double tongChiPhi = soLuong * donGia * (1.0 - chietKhau);

    cout << fixed << setprecision(2);
    cout << "Tong chi phi mua: $" << tongChiPhi << endl;
    return 0;
}