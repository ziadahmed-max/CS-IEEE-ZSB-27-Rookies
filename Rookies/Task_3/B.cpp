#include <iostream>
using namespace std;

int main()
{
    int a, b;
    cin >> a >> b;

    int arr[202];

    for (int i = 0; i < 2 * a + 1; i++)
    {
        cin >> arr[i];
    }

    for (int i = 1; i < 2 * a; i += 2)
    {
        if (b > 0 && arr[i] > arr[i - 1] + 1 && arr[i] > arr[i + 1] + 1)
        {
            arr[i]--;
            b--;
        }
    }

    for (int i = 0; i < 2 * a + 1; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}