#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, e;
    cin >> n >> e;
    bool adj_mat[n][n];

    memset(adj_mat, false, sizeof(adj_mat));

    for (int i = 0; i < e; i++)
    {
        int a, b;
        cin >> a >> b;
        adj_mat[a][b] = true;
    }

    int q;
    cin >> q;

    while (q--)
    {
        int a, b;
        cin >> a >> b;
        if (adj_mat[a][b] || a == b)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }

    return 0;
}
