#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Function to print all permutations
void permute(vector<string> &arr, int l, int r) {
    if (l == r) {
        cout << "[ ";
        for (int i = 0; i <= r; i++) {
            cout << arr[i] << " ";
        }
        cout << "]" << endl;
        return;
    }

    for (int i = l; i <= r; i++) {
        swap(arr[l], arr[i]);
        permute(arr, l + 1, r);
        swap(arr[l], arr[i]); // backtrack
    }
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<string> arr(n);
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];  // can be words, chars, or numbers
    }

    if (n == 0) {
        cout << "[]\n";
    } else {
        cout << "All permutations:\n";
        permute(arr, 0, n - 1);
    }

    return 0;
}
