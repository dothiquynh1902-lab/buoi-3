#include <iostream>
using namespace std;

int main() {
    long long tongSoGiay;
    cout << "Nhap so giay: ";
    cin >> tongSoGiay;

    if (tongSoGiay < 0) {
        cout << "So giay khong hop le!" << endl;
        return 0;
    }

    long long ngay = tongSoGiay / 86400;      
    long long conLai = tongSoGiay % 86400;

    long long gio = conLai / 3600;             
    conLai = conLai % 3600;

    long long phut = conLai / 60;               
    long long giay = conLai % 60;

    if (ngay > 0) {
        cout << ngay << " ngay ";
    }
    if (gio > 0) {
        cout << gio << " gio ";
    }
    if (phut > 0) {
        cout << phut << " phut ";
    }
    if (giay > 0) {
        cout << giay << " giay";
    }
    cout << endl;
    return 0;
}