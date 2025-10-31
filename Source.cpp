#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    setlocale(LC_ALL, "");

    cout << "Таблиця істинності для функції F = (p ∧ q) ⊕ (p ∧ r)\n";
    cout << "----------------\n";
    cout << " p | q | r | F |\n";
    cout << "----------------\n";

    // Перебір усіх комбінацій змінних p, q, r
    for (int p = 0; p <= 1; p++) {
        for (int q = 0; q <= 1; q++) {
            for (int r = 0; r <= 1; r++) {
                bool F = ((p && q) ^ (p && r)); // логічна формула
                cout << " " << p << " | " << q << " | " << r << " | " << F << " |\n";
            }
        }
    }

    cout << "----------------\n";
    return 0;
}
