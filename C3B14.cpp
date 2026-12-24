#include <iostream>
using namespace std;

int main() {
    double soDu = 0;
    int soSec = 0;

    cout << "Nhap so du tai khoan: ";
    cin >> soDu;
    cout << "Nhap so luong sec: ";
    cin >> soSec;

    if (soDu < 0 || soSec < 0) {
        cout << "Khong duoc nhap so am!" << endl;
        return 0;
    }

    double phiCoDinh = 10;
    double phiSec = 0;

    if (soSec < 20) {
        phiSec = soSec * 0.1;
    } else if (soSec <= 39) {
        phiSec = soSec * 0.08;
    } else if (soSec <= 59) {
        phiSec = soSec * 0.06;
    } else {
        phiSec = soSec * 0.04;
    }

    double phiSoDu = 0;
    if (soDu < 400) {
        phiSoDu = 15;
    }

    double tongPhi = phiCoDinh + phiSec + phiSoDu;

    cout << "Phi co dinh: " << phiCoDinh << endl;
    cout << "Phi sec: " << phiSec << endl;
    cout << "Phi so du thap: " << phiSoDu << endl;
    cout << "Tong phi: " << tongPhi << endl;

    return 0;
}