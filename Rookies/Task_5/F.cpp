#include <iostream>
using namespace std;

int main()
{
    int x, n;
    cin >> x >> n;

    int w[105];

    for (int i = 1; i <= n; i++)
    {
        cin >> w[i];
    }

    bool attached[105] = {};

    int q;
    cin >> q;

    int p;

    for (int i = 0; i < q; i++)
    {
        cin >> p;

        if (attached[p] == false)
        {
            x += w[p];
            attached[p] = true;
        }
        else
        {
            x -= w[p];
            attached[p] = false;
        }

        cout << x << endl;
    }

    return 0;
}