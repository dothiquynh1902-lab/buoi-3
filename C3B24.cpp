#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double thoiGian;
    int soPhut;

    cout << "Nhap thoi gian bat dau (HH.MM): ";
    cin >> thoiGian;

    cout << "Nhap so phut cua cuoc goi: ";
    cin >> soPhut;

    int gio = static_cast<int>(thoiGian);
    int phut = static_cast<int>((thoiGian - gio) * 100 + 0.5);

    if (thoiGian < 0 || thoiGian > 23.59 || gio > 23 || phut > 59 || soPhut < 0) {
        cout << "Thoi gian hoac so phut khong hop le!" << endl;
        return 0;
    }

    double donGia = 0;
    if (thoiGian >= 0.00 && thoiGian <= 6.59) {
        donGia = 0.05;
    } else if (thoiGian >= 7.00 && thoiGian <= 19.00) {
        donGia = 0.45;
    } else if (thoiGian >= 19.01 && thoiGian <= 23.59) {
        donGia = 0.20;
    } else {
        cout << "Khong xac dinh duoc khung gio!" << endl;
        return 0;
    }

    double cuocPhi = soPhut * donGia;

    cout << fixed << setprecision(2);
    cout << "Cuoc phi cuoc goi: " << cuocPhi << " cent" << endl;

    return 0;
}