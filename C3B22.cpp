#include <iostream>
using namespace std;

int main() {
    double nhietDo;
    cout << "Nhap nhiet do (do F): ";
    cin >> nhietDo;

    cout << "\nCac chat se dong dac:" << endl;
    if (nhietDo <= -173) cout << "- Con Ethyl" << endl;
    if (nhietDo <= -38)  cout << "- Thuy ngan" << endl;
    if (nhietDo <= -362) cout << "- Oxy" << endl;
    if (nhietDo <= 32)   cout << "- Nuoc" << endl;

    cout << "\nCac chat se soi:" << endl;
    if (nhietDo >= 172)  cout << "- Con Ethyl" << endl;
    if (nhietDo >= 676)  cout << "- Thuy ngan" << endl;
    if (nhietDo >= -306) cout << "- Oxy" << endl;
    if (nhietDo >= 212)  cout << "- Nuoc" << endl;

    return 0;
}