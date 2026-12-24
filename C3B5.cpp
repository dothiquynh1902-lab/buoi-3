#include <iostream>
#include <iomanip>
using namespace std;

int main() {
double canNang, chieuCao, chiSo;
    cout << "Nhap can nang (kg): ";
    cin >> canNang;
    cout << "Nhap chieu cao (m): ";
    cin >> chieuCao;
    
    chiSo = canNang / (chieuCao * chieuCao);
    cout << "Chi so tinh duoc: " << chiSo << endl;
    if (chiSo > 25) {
        cout << "Ket qua: Thua can" << endl;
    } else if (chiSo < 18.5) {
        cout << "Ket qua: Gay" << endl;
    } else {
        cout << "Ket qua: Binh thuong" << endl;
    }
    return 0;
}