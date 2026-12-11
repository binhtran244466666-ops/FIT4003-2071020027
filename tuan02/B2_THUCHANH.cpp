#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    int q;
    double p, S, VAT, T;
    cout << "Nhap so luong q va don gia p: ";
    cin >> q >> p;
    S = q * p;
    VAT = 0.08 * S;
    T = S + VAT;
    cout << fixed << setprecision(2);
    cout << "Tam tinh S = " << S << endl;
    cout << "Thue VAT = " << VAT << endl;
    cout << "Tong tien T = " << T << endl;
    return 0;
}
