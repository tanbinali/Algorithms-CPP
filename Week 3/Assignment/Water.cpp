#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;
        int h[n];

        for (int i = 0; i < n; i++)
            cin >> h[i];

        int max = -1, max2 = -1;
        int idx1, idx2;
        for (int i = 0; i < n; i++)
        {
            if (h[i] > max)
            {
                max = h[i];
                idx1 = i;
            }
        }
        for (int i = 0; i < n; i++)
        {
            if (i == idx1)
                continue;
            if (h[i] > max2)
            {
                max2 = h[i];
                idx2 = i;
            }
        }
        if (idx1 > idx2)
            swap(idx1,idx2);
        cout << idx1 << " " << idx2 << endl;
    }

    return 0;
}
