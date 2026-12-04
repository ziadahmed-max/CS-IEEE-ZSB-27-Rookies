#include <iostream>
using namespace std;

int main()
{
    int N, K;
    cin >> N >> K;

    int cnt = 0;

    while (N > 0)
    {
        N /= K;
        cnt++;
    }

    cout << cnt;

    return 0;
}