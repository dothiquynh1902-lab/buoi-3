#include <iostream>
#include <iomanip>
using namespace std;

int main() {
double dai1, rong1, dai2, rong2;
double dienTich1, dienTich2;

    cout << "Nhap hinh chu nhat 1" << endl;
    cout << "Nhap chieu dai: ";
    cin >> dai1;
    cout << "Nhap chieu rong: ";
    cin >> rong1;

    cout << "Nhap hinh chu nhat 2" << endl;
    cout << "Nhap chieu dai: ";
    cin >> dai2;
    cout << "Nhap chieu rong: ";
    cin >> rong2;

    dienTich1 = dai1 * rong1;
    dienTich2 = dai2 * rong2;

    cout << fixed << setprecision(2);
    cout << "Dien tich hinh 1: " << dienTich1 << endl;
    cout << "Dien tich hinh 2: " << dienTich2 << endl;

    if (dienTich1 > dienTich2) {
        cout << "Ket qua: Hinh chu nhat 1 co dien tich lon hon." << endl;
    } else if (dienTich2 > dienTich1) {
        cout << "Ket qua: Hinh chu nhat 2 co dien tich lon hon." << endl;
    } else {
        cout << "Ket qua: Hai hinh chu nhat co dien tich bang nhau." << endl;
    }
    return 0;
}