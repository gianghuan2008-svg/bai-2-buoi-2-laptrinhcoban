
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    string month1, month2, month3;
    double rain1, rain2, rain3;
    double average;

    // Nhap ten cac thang
    cout << "Nhap ten thang thu nhat: ";
    cin >> month1;

    cout << "Nhap luong mua cua thang " << month1 << " (inches): ";
    cin >> rain1;

    cout << "Nhap ten thang thu hai: ";
    cin >> month2;

    cout << "Nhap luong mua cua thang " << month2 << " (inches): ";
    cin >> rain2;

    cout << "Nhap ten thang thu ba: ";
    cin >> month3;

    cout << "Nhap luong mua cua thang " << month3 << " (inches): ";
    cin >> rain3;

    // Tinh luong mua trung binh
    average = (rain1 + rain2 + rain3) / 3.0;

    // Hien thi ket qua
    cout << fixed << setprecision(2);
    cout << "\nLuong mua trung binh cua thang "
         << month1 << ", " << month2 << ", va "
         << month3 << " la "
         << average << " inches." << endl;

    return 0;
}
