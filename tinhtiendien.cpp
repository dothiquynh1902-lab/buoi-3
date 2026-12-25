#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    long dau, cuoi;
    cout << "Nhap chi so dau ky: ";
    cin >> dau;
    cout << "Nhap chi so cuoi ky: ";
    cin >> cuoi;

    if (cin.fail() || dau < 0 || cuoi < 0 || cuoi < dau) {
        cout << "Du lieu khong hop le!\n";
        return 0;
    }
    long kwh = cuoi - dau;
    long b1 = 0, b2 = 0, b3 = 0, b4 = 0, b5 = 0, b6 = 0;
    long con_lai = kwh;
    if (con_lai > 0) { b1 = (con_lai > 50) ? 50 : con_lai; con_lai -= b1; }
    if (con_lai > 0) { b2 = (con_lai > 50) ? 50 : con_lai; con_lai -= b2; }
    if (con_lai > 0) { b3 = (con_lai > 100) ? 100 : con_lai; con_lai -= b3; }
    if (con_lai > 0) { b4 = (con_lai > 100) ? 100 : con_lai; con_lai -= b4; }
    if (con_lai > 0) { b5 = (con_lai > 100) ? 100 : con_lai; con_lai -= b5; }
    if (con_lai > 0) { b6 = con_lai; }

    double g1 = 1984, g2 = 2050, g3 = 2380, g4 = 2998, g5 = 3350, g6 = 3460;
    double t1 = b1 * g1, t2 = b2 * g2, t3 = b3 * g3;
    double t4 = b4 * g4, t5 = b5 * g5, t6 = b6 * g6;

    double tien_truoc_thue = t1 + t2 + t3 + t4 + t5 + t6;
    double vat = tien_truoc_thue * 0.08;
    double tong = tien_truoc_thue + vat;

    int chon;
    cout << "\n===== MENU IN HOA DON =====\n";
    cout << "1. In so kWh\n";
    cout << "2. In tien tung bac\n";
    cout << "3. In thue GTGT\n";
    cout << "4. In tong phai tra\n";
    cout << "5. In day du hoa don\n";
    cout << "Chon: ";
    cin >> chon;

    if (cin.fail()) {
        cout << "Nhap sai lua chon!\n";
        return 0;
    }

    cout << fixed << setprecision(0);
    if (chon == 1) {
        cout << "So kWh tieu thu: " << kwh << endl;
    } else if (chon == 2) {
        cout << "Bac 1: " << t1 << " d\n";
        cout << "Bac 2: " << t2 << " d\n";
        cout << "Bac 3: " << t3 << " d\n";
        cout << "Bac 4: " << t4 << " d\n";
        cout << "Bac 5: " << t5 << " d\n";
        cout << "Bac 6: " << t6 << " d\n";
    } else if (chon == 3) {
        cout << "Thue GTGT (8%): " << vat << " d\n";
    } else if (chon == 4) {
        cout << "Tong phai tra: " << tong << " d\n";
    } else if (chon == 5) {
        cout << "\n--- HOA DON ---\n";
        cout << "So kWh: " << kwh << endl;
        cout << "Bac 1: " << t1 << " d | Bac 2: " << t2 << " d | Bac 3: " << t3 << " d\n";
        cout << "Bac 4: " << t4 << " d | Bac 5: " << t5 << " d | Bac 6: " << t6 << " d\n";
        cout << "Thue GTGT (8%): " << vat << " d\n";
        cout << "Tong phai tra: " << tong << " d\n";
    } else {
        cout << "Lua chon khong hop le!\n";
    }

    return 0;
}