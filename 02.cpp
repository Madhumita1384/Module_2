#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Function to print all combinations of size r
void combine(vector<string> &arr, int r, int start, vector<string> &curr) {
    if (curr.size() == r) {
        cout << "{ ";
        for (int i = 0; i < curr.size(); i++) {
            cout << curr[i] << " ";
        }
        cout << "}" << endl;
        return;
    }

    for (int i = start; i < arr.size(); i++) {
        curr.push_back(arr[i]);
        combine(arr, r, i + 1, curr);
        curr.pop_back(); // backtrack
    }
}

int main() {
    int n, r;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<string> arr(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];  // can be anything (words, chars, or numbers)
    }

    cout << "Enter size of combination (r): ";
    cin >> r;

    if (r <= 0 || r > n) {
        cout << "Invalid combination size.\n";
        return 0;
    }

    vector<string> curr;
    cout << "Combinations of size " << r << ":\n";
    combine(arr, r, 0, curr);

    return 0;
}
