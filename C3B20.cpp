#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int luaChon;
    double khoangCach, tocDo, thoiGian;

    cout << "Chon moi truong:" << endl;
    cout << "1. Khong khi" << endl;
    cout << "2. Nuoc" << endl;
    cout << "3. Thep" << endl;
    cout << "Nhap lua chon [1-3]: ";
    cin >> luaChon;

    if (luaChon < 1 || luaChon > 3) {
        cout << "Lua chon khong hop le!" << endl;
        return 0;
    }

    cout << "Nhap khoang cach (feet): ";
    cin >> khoangCach;

    if (khoangCach < 0) {
        cout << "Khoang cach khong duoc nho hon 0!" << endl;
        return 0;
    }

    if (luaChon == 1) {
        tocDo = 1100.0;
    } else if (luaChon == 2) {
        tocDo = 4900.0;
    } else {
        tocDo = 16400.0;
    }

    thoiGian = khoangCach / tocDo;

    cout << fixed << setprecision(4);
    cout << "Thoi gian can thiet: " << thoiGian << " giay" << endl;
    return 0;
}