#include <iostream>
using namespace std;

const int MAX = 1000000;

int divisors[MAX + 1];

int main()
{
    int n;
    cin >> n;

    
    for (int i = 1; i <= MAX; i++)
    {
        for (int j = i; j <= MAX; j += i)
        {
            divisors[j]++;
        }
    }

    while (n--)
    {
        int x;
        cin >> x;

        cout << divisors[x] << endl;
    }

    return 0;
}