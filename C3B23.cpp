#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int luaChon;
    double r, dai, rong, a, b, dienTich;

    cout << "1. Tinh dien tich hinh tron" << endl;
    cout << "2. Tinh dien tich hinh chu nhat" << endl;
    cout << "3. Tinh dien tich hinh tam giac vuong" << endl;
    cout << "4. Thoat" << endl;
    cout << "Nhap lua chon [1-4]: ";
    cin >> luaChon;

    cout << fixed << setprecision(2);

    switch (luaChon) {
        case 1:
            cout << "Nhap ban kinh r: ";
            cin >> r;
            dienTich = 3.14 * r * r;
            cout << "Dien tich hinh tron: " << dienTich << endl;
            break;
        case 2:
            cout << "Nhap chieu dai: ";
            cin >> dai;
            cout << "Nhap chieu rong: ";
            cin >> rong;
            dienTich = dai * rong;
            cout << "Dien tich hinh chu nhat: " << dienTich << endl;
            break;
        case 3:
            cout << "Nhap canh a: ";
            cin >> a;
            cout << "Nhap canh b: ";
            cin >> b;
            dienTich = 0.5 * a * b;
            cout << "Dien tich hinh tam giac vuong: " << dienTich << endl;
            break;
        case 4:
            cout << "Thoat chuong trinh." << endl;
            break;
        default:
            cout << "Lua chon khong hop le!" << endl;
    }
    return 0;
}