#include <iostream>
#include <string>
#include "bracketChecker.h"

using namespace std;

int main() {
    string line;

    cout << "Enter text (Ctrl+D / Ctrl+Z to output)):\n";

    while (getline(cin, line)) {
        if (line.empty()) {
            cout << "Empty string\n";
            continue;
        }

        string result = BracketChecker::checkBrackets(line);
        cout << result << endl;
    }
}
