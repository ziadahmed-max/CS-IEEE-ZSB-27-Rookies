#include <iostream>
using namespace std;

int main()
{
    int H, A;
    cin >> H >> A;

    int cnt = 0;

    while (H > 0)
    {
        H -= A;
        cnt++;
    }

    cout << cnt;

    return 0;
}