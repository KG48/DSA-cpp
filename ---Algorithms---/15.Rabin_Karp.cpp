
#include <iostream>
#include <vector>
using namespace std;

int main() {

    string text = "ABCCDDAEFG";
    string pattern = "CDD";

    int n = text.length();       // Length of text
    int m = pattern.length();    // Length of pattern

    int d = 256;                 // Number of possible characters
    int q = 101;                 // Prime number for modulo

    int p = 0;                   // Hash value of pattern
    int t = 0;                   // Hash value of current text window
    int h = 1;

    // STEP 1: Calculate h = d^(m-1) % q
    for (int i = 0; i < m - 1; i++) {
        h = (h * d) % q;
    }

    // STEP 2: Calculate hash values of pattern
    // and the first window of text
    for (int i = 0; i < m; i++) {

        p = (p * d + pattern[i]) % q;
        t = (t * d + text[i]) % q;

    }

    // STEP 3: Slide the window through the text
    for (int i = 0; i <= n - m; i++) {

        // STEP 4: Compare hash values
        if (p == t) {

            bool match = true;

            // Verify actual characters to avoid hash collisions
            for (int j = 0; j < m; j++) {

                if (text[i + j] != pattern[j]) {
                    match = false;
                    break;
                }

            }

            // If all characters match, pattern is found
            if (match) {
                cout << "Pattern found at index " << i << endl;
            }
        }

        // STEP 5: Calculate hash of the next window
        if (i < n - m) {

            // Remove first character, shift hash,
            // and add the next character
            t = (d * (t - text[i] * h) + text[i + m]) % q;

            // Make hash positive if it becomes negative
            if (t < 0) {
                t = t + q;
            }

        }
    }

    return 0;
}
