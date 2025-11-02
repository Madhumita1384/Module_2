#include <iostream>
#include <cmath>
#include <algorithm>
using namespace std;

struct Point {
    float x, y;
};

// Function to find distance between two points
float distance(Point a, Point b) {
    return sqrt((a.x - b.x)*(a.x - b.x) + (a.y - b.y)*(a.y - b.y));
} 

// Brute force for small set of points
float bruteForce(Point p[], int n) {
    float minDist = 99999;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            float d = distance(p[i], p[j]);
            if (d < minDist)
                minDist = d;
        }
    }
    return minDist;
}

// Divide and Conquer function
float closestPair(Point p[], int n) {
    if (n <= 3)
        return bruteForce(p, n);

    int mid = n / 2;
    float d1 = closestPair(p, mid);          // left half
    float d2 = closestPair(p + mid, n - mid); // right half

    // Return the smaller of the two distances
    if (d1 < d2) return d1;
    else return d2;
}

int main() {
    int n;
    cout << "Enter number of points: ";
    cin >> n;

    Point p[100];
    cout << "Enter coordinates (x y):\n";
    for (int i = 0; i < n; i++)
        cin >> p[i].x >> p[i].y;

    // Sort points by x-coordinate
    sort(p, p + n, [](Point a, Point b){ return a.x < b.x; });

    float minDist = closestPair(p, n);

    cout << "\nThe smallest distance is: " << minDist << endl;
    return 0;
}
