#include <iostream>
using namespace std;

int main() {
    double buocSong;

    cout << "Nhap buoc song (m): ";
    cin >> buocSong;

    if (buocSong >= 1e-2) {
        cout << "Song radio" << endl;
    } else if (buocSong >= 1e-3) {
        cout << "Song lo vi song" << endl;
    } else if (buocSong >= 7e-7) {
        cout << "Song hong ngoai" << endl;
    } else if (buocSong >= 4e-7) {
        cout << "Song anh sang" << endl;
    } else if (buocSong >= 1e-8) {
        cout << "Song tu ngoai" << endl;
    } else if (buocSong >= 1e-11) {
        cout << "Tia X quang" << endl;
    } else {
        cout << "Tia gamma" << endl;
    }
    return 0;
}