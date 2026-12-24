#include <iostream>
using namespace std;

int main() {
    int thang, nam;

    cout << "Nhap vao 1 thang (1-12): ";
    cin >> thang;
    cout << "Nhap vao 1 nam: ";
    cin >> nam;

    if (thang < 1 || thang > 12) {
        cout << "Thang khong hop le!" << endl;
        return 0;
    }

    bool laNamNhuan = false;
    if (nam % 100 == 0) {
        if (nam % 400 == 0) {
            laNamNhuan = true;
        }
    } else {
        if (nam % 4 == 0) {
            laNamNhuan = true;
        }
    }

    int soNgay;
    switch (thang) {
        case 1: 
        case 3: 
        case 5: 
        case 7: 
        case 8: 
        case 10: 
        case 12:
        soNgay = 31;
            break;
        case 4: 
        case 6: 
        case 9: 
        case 11: 
        soNgay = 30;
            break;
        case 2:
            if (laNamNhuan) {
                soNgay = 29;
            } else {
                soNgay = 28;
            }
            break;
    }
    cout << "So ngay: " << soNgay << endl;
    return 0;
}