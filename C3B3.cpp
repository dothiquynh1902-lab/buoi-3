#include <iostream>
using namespace std;

int main() {
    int ngay, thang, nam;

    cout << "Nhap ngay: ";
    cin >> ngay;
    cout << "Nhap thang: ";
    cin >> thang;
    cout << "Nhap nam (2 chu so cuoi): ";
    cin >> nam;

    if (ngay * thang == nam) {
        cout << "Day la ngay phep thuat!" << endl;
    } else {
        cout << "Day khong phai la ngay phep thuat." << endl;
    }
    return 0;
}