#include <iostream>
#include <string>
using namespace std;

int main() {
    string ten1 = "", ten2 = "", ten3 = "";
    double tg1 = 0, tg2 = 0, tg3 = 0;

    cout << "Nhap ten va thoi gian VDV 1: ";
    cin >> ten1 >> tg1;
    cout << "Nhap ten va thoi gian VDV 2: ";
    cin >> ten2 >> tg2;
    cout << "Nhap ten va thoi gian VDV 3: ";
    cin >> ten3 >> tg3;

    if (tg1 < 0 || tg2 < 0 || tg3 < 0) {
        cout << "Loi: Thoi gian hoan thanh khong duoc la so am!" << endl;
        return 0;
    }

    if (tg1 > tg2) {
        swap(ten1, ten2);
        swap(tg1, tg2);
    }
    if (tg1 > tg3) {
        swap(ten1, ten3);
        swap(tg1, tg3);
    }
    if (tg2 > tg3) {
        swap(ten2, ten3);
        swap(tg2, tg3);
    }

    cout << "\nXep hang:" << endl;
    cout << "Nhat: " << ten1 << " (" << tg1 << ")" << endl;
    cout << "Nhi:  " << ten2 << " (" << tg2 << ")" << endl;
    cout << "Ba:   " << ten3 << " (" << tg3 << ")" << endl;
    return 0;
}