#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string s;
    cin >> s;

    bool allUpper = true;
    bool firstLowerRestUpper = true;

    for (int i = 0; i < s.size(); i++) {
        if (islower(s[i]))
            allUpper = false;

        if (i == 0 && !islower(s[i]))
            firstLowerRestUpper = false;

        if (i > 0 && !isupper(s[i]))
            firstLowerRestUpper = false;
    }

    if (allUpper || firstLowerRestUpper) {
        for (int i = 0; i < s.size(); i++) {
            if (islower(s[i]))
                s[i] = toupper(s[i]);
            else
                s[i] = tolower(s[i]);
        }
    }

    cout << s << endl;

    return 0;