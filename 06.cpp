#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n = 6;                   // number of items
    int value[6], weight[6];     // item values and weights
    int maxWeight;

    cout << "Enter values of 6 items:\n";
    for (int i = 0; i < n; i++)
        cin >> value[i];

    cout << "Enter weights of 6 items:\n";
    for (int i = 0; i < n; i++)
        cin >> weight[i];

    cout << "Enter maximum weight capacity: ";
    cin >> maxWeight;

    int maxValue = 0;
    int best[6] = {0};

    int totalComb = pow(2, n);   // total combinations (2^n)

    // Try every possible combination of items
    for (int c = 0; c < totalComb; c++) {
        int tempWeight = 0, tempValue = 0;
        int bits[6] = {0};

        // Convert number to combination (binary)
        for (int i = 0; i < n; i++) {
            bits[i] = (c >> i) & 1;   // include or exclude item
            if (bits[i] == 1) {
                tempWeight += weight[i];
                tempValue += value[i];
            }
        }

        // Check if valid and better
        if (tempWeight <= maxWeight && tempValue > maxValue) {
            maxValue = tempValue;
            for (int i = 0; i < n; i++)
                best[i] = bits[i];
        }
    }

    // Output best combination
    cout << "\nBest combination (1 = included, 0 = not included): ";
    for (int i = 0; i < n; i++)
        cout << best[i] << " ";

    cout << "\nMaximum value: " << maxValue << endl;

    return 0;
}
