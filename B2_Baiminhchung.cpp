#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int q;
    double p, S, VAT, T;

    cout << "Nhap so luong: ";
    cin >> q;

    cout << "Nhap don gia: ";
    cin >> p;

    S = q * p;
    VAT = 0.08 * S;
    T = S + VAT;

    cout << fixed << setprecision(2);
    cout << "Tien hang: " << S << endl;
    cout << "Tien VAT: " << VAT << endl;
    cout << "Tong tien: " << T << endl;

    return 0;
}