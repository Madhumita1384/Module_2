#include <iostream>
#include <cstdlib> // rand, srand
#include <ctime>   // time
using namespace std;

int main() {
    // seed random
    srand((unsigned) time(NULL));

    // generate a random 4-digit OTP (0..9999)
    int otp = rand() % 10000;

    // show OTP for this simulation
    cout << "Generated OTP (simulation): " << otp << "\n";

    int attempts = 0;
    int found = -1;

    // try every code from 0 to 9999
    for (int code = 0; code < 10000; ++code) {
        attempts = attempts + 1;
        if (code == otp) {
            found = code;
            break;
        }
    }

    if (found != -1) {
        cout << "Found OTP: " << found << "\n";
        cout << "Attempts: " << attempts << "\n";
    } else {
        cout << "OTP not found (should not happen)\n";
    }

    return 0;
}
