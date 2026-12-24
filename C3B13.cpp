#include <iostream>
using namespace std;

int main() {
    int soSach = 0;
    int diemThuong = 0;

    cout << "Nhap so sach da mua: ";
    cin >> soSach;

    if (soSach < 0) {
        cout << "So sach khong hop le!" << endl;
        return 0;
    }
    if (soSach == 0) {
        diemThuong = 0;
    } else if (soSach == 1) {
        diemThuong = 5;
    } else if (soSach == 2) {
        diemThuong = 15;
    } else if (soSach == 3) {
        diemThuong = 30;
    } else {
        diemThuong = 60;
    }
    cout << "So diem thuong: " << diemThuong << endl;
    return 0;
}