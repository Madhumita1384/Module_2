#include <iostream>
#include <cmath>
using namespace std;

int main() {
    const int n = 6; // number of items
    int value[n], weight[n], maxWeight;

    // Input item values and weights
    cout << "Enter values of 6 items:\n";
    for (int i = 0; i < n; i++)
        cin >> value[i];

    cout << "Enter weights of 6 items:\n";
    for (int i = 0; i < n; i++)
        cin >> weight[i];

    cout << "Enter maximum weight capacity: ";
    cin >> maxWeight;

    int maxValue = 0;
    int bestCombination[n] = {0};

    int totalComb = pow(2, n); // total combinations (2^n)

    // Try every combination (brute force)
    for (int comb = 0; comb < totalComb; comb++) {
        int tempWeight = 0, tempValue = 0;
        int combination[n];

        // Convert comb to binary (item selection)
        for (int i = 0; i < n; i++) {
            combination[i] = (comb >> i) & 1; // check if ith bit is set
            if (combination[i] == 1) {
                tempWeight += weight[i];
                tempValue += value[i];
            }
        }

        // Check if this is a valid and better solution
        if (tempWeight <= maxWeight && tempValue > maxValue) {
            maxValue = tempValue;
            for (int i = 0; i < n; i++)
                bestCombination[i] = combination[i];
        }
    }

    // Output result
    cout << "\nBest combination (1 = included, 0 = not included): ";
    for (int i = 0; i < n; i++)
        cout << bestCombination[i] << " ";

    cout << "\nMaximum value: " << maxValue << endl;

    return 0;
}
