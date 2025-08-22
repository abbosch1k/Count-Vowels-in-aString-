#include <iostream>
#include <cctype>
using namespace std;

int main() {
    string text;
    cout << "Enter text: ";
    getline(cin, text);

    int vowels = 0;
    for (char c : text) {
        c = tolower(c);
        if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u') vowels++;
    }
    cout << "Vowels = " << vowels << endl;
    return 0;
}
