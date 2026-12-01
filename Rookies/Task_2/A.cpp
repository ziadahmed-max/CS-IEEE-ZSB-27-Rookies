#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, balloons = 0;
        cin >> n;

        string s;
        cin >> s;

        int visited[26] = {0};

        for (int i = 0; i < n; i++) {
            int index = s[i] - 'A';

            if (visited[index] == 0) {
                balloons += 2;
            }
            else {
                balloons++;
            }

            visited[index]++;
        }

        cout << balloons << endl;
    }

    return 0;
}