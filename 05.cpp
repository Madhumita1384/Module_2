#include <iostream>
using namespace std;

const int n = 6; // number of items
int value[n], weight[n], maxWeight;
int maxValue = 0;
int best[6] = {0};
int chosen[6] = {0};

// Function to check total weight and value of current combination
void checkCombination(int r) {
    int totalWeight = 0, totalValue = 0;
    for (int i = 0; i < n; i++) {
        if (chosen[i] == 1) {
            totalWeight += weight[i];
            totalValue += value[i];
        }
    }

    // update best if valid and better
    if (totalWeight <= maxWeight && totalValue > maxValue) {
        maxValue = totalValue;
        for (int i = 0; i < n; i++)
            best[i] = chosen[i];
    }
}

// Recursive function to generate combinations of size r
void generateCombinations(int index, int start, int r) {
    if (index == r) {
        checkCombination(r);
        return;
    }

    for (int i = start; i < n; i++) {
        chosen[i] = 1; // include this item
        generateCombinations(index + 1, i + 1, r);
        chosen[i] = 0; // backtrack
    }
}

int main() {
    cout << "Enter values of 6 items:\n";
    for (int i = 0; i < n; i++)
        cin >> value[i];

    cout << "Enter weights of 6 items:\n";
    for (int i = 0; i < n; i++)
        cin >> weight[i];

    cout << "Enter maximum weight capacity: ";
    cin >> maxWeight;

    // Try all possible combination sizes (1 to 6)
    for (int r = 1; r <= n; r++) {
        generateCombinations(0, 0, r);
    }

    // Output best result
    cout << "\nBest combination (1 = included, 0 = not included): ";
    for (int i = 0; i < n; i++)
        cout << best[i] << " ";

    cout << "\nMaximum value: " << maxValue << endl;

    return 0;
}
