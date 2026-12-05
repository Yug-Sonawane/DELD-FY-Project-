
#include <iostream>
using namespace std;

int main() {
    int A, B, P;

    cout << "SMART IRRIGATION SYSTEM\n";
    cout << "=======================\n";

    cout << "Enter soil condition (1 = Dry, 0 = Wet): ";
    cin >> A;

    cout << "Enter water availability (1 = Sufficient, 0 = Insufficient): ";
    cin >> B;

    if ((A != 0 && A != 1) || (B != 0 && B != 1)) {
        cout << "Invalid input! Enter only 0 or 1.\n";
        return 1;
    }

    P = A && B;

    cout << "\nSoil input (A): " << A;
    cout << "\nWater input (B): " << B;
    cout << "\nAND gate output (P): " << P;

    if (P == 1) {
        cout << "\nPump Status: ON";
    } else {
        cout << "\nPump Status: OFF";
    }

    cout << "\n\nBoolean Expression: P = A AND B\n";

    return 0;
}


