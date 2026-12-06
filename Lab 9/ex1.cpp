
#include <iostream>
#include <cstring>
#include <cctype>
using namespace std;

int main() {
    int length;
    char word[10];
    char reverse[10];

    cout << "Enter a word: ";
    cin >> word;

    // Find the length of word
    length = strlen(word);

    // Change the word to upper case
    for (int i = 0; i < length; i++) {
        word[i] = static_cast<char>(toupper(word[i]));
    }

    // Copy the word in reverse manner
    for (int fwd = length - 1, bwd = 0; fwd >= 0; fwd--, bwd++) {
        reverse[bwd] = word[fwd];
    }

    // Compare both word and reverse arrays
    for (int i = 0; i < length; i++) {
        if (word[i] != reverse[i]) {
            cout << "This is a regular word\n";
            break;
        }

        if (i == length - 1) {
            cout << "This is a palindrome word\n";
        }
    }

    return 0;
}
