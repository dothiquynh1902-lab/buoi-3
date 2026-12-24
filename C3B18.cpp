#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double tongCalo, gramChatBeo;
    cout << "Nhap tong luong calo: ";
    cin >> tongCalo;
    cout << "Nhap so gram chat beo: ";
    cin >> gramChatBeo;

    if (tongCalo < 0 || gramChatBeo < 0) {
        cout << "Loi: So luong calo va gram chat beo khong duoc nho hon 0!" << endl;
        return 0;
    }
    double caloTuChatBeo = gramChatBeo * 9;
    if (caloTuChatBeo > tongCalo) {
        cout << "Loi: So gram calo hoac chat beo da duoc nhap khong chinh xac!" << endl;
        return 0;
    }
    double phanTram = (caloTuChatBeo / tongCalo) * 100;
    cout << fixed << setprecision(2);
    cout << "Phan tram calo tu chat beo: " << phanTram << "%" << endl;
    if (phanTram < 30) {
        cout << "Thuc pham nay it chat beo." << endl;
    }
    return 0;
}