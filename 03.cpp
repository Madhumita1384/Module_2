#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    const int n = 5;  // number of cities
    int dist[n][n];

    cout << "Enter the distance matrix (" << n << "x" << n << "):\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> dist[i][j];
        }
    }

    int source = 0; // start from city 0
    int cities[] = {1, 2, 3, 4}; // other cities

    int minDist = 99999;
    int best[6]; // to store best path

    // Try every possible route (brute force)
    do {
        int total = 0;
        int k = source;

        // calculate total distance for this route
        for (int i = 0; i < 4; i++) {
            total += dist[k][cities[i]];
            k = cities[i];
        }
        total += dist[k][source]; // return to start

        // check if this path is better
        if (total < minDist) {
            minDist = total;
            best[0] = source;
            for (int i = 0; i < 4; i++)
                best[i + 1] = cities[i];
            best[5] = source;
        }

    } while (next_permutation(cities, cities + 4));

    // Output result
    cout << "\nMinimum Distance: " << minDist << endl;
    cout << "Best Path: ";
    for (int i = 0; i <= 5; i++) {
        cout << best[i];
        if (i < 5) cout << " -> ";
    }
    cout << endl;

    return 0;
}
