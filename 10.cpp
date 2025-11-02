#include <iostream>
#include <cmath>
using namespace std;

// Karatsuba multiplication (simple version)
long karatsuba(long x, long y) {
    // Base case
    if (x < 10 && y < 10)
        return x * y;

    // Find number of digits
    int n = max((int)log10(x) + 1, (int)log10(y) + 1);
    int half = n / 2;

    // Split the numbers
    long p = pow(10, half);
    long a = x / p;
    long b = x % p;
    long c = y / p;
    long d = y % p;

    // Recursive steps
    long ac = karatsuba(a, c);
    long bd = karatsuba(b, d);
    long adbc = karatsuba(a + b, c + d) - ac - bd;

    // Combine the results
    long result = ac * pow(10, 2 * half) + adbc * pow(10, half) + bd;

    return result;
}

int main() {
    long num1, num2;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    long ans = karatsuba(num1, num2);

    cout << "Result: " << ans << endl;

    return 0;
}
