#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    char goi;
    int soPhut;
    double tongTien = 0;

    cout << "Nhap goi dang ky (A, B hoac C): ";
    cin >> goi;

    cout << "Nhap so phut da su dung: ";
    cin >> soPhut;

    if (goi == 'A') {
        if (soPhut > 450) {
            tongTien = 39.99 + (soPhut - 450) * 0.45;
        } else {
            tongTien = 39.99;
        }

    } else if (goi == 'B') {
        if (soPhut > 900) {
            tongTien = 59.99 + (soPhut - 900) * 0.40;
        } else {
            tongTien = 59.99;
        }
        
    } else if (goi == 'C') {
        tongTien = 69.99;
    } else {
        cout << "Chi chon goi A, B hoac C!" << endl;
        return 0;
    }
    cout << fixed << setprecision(2);
    cout << "Tong so tien den han: $" << tongTien << endl;
    return 0;
}