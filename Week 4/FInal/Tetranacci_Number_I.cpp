#include <bits/stdc++.h>
using namespace std;
int dp[35];
int tetr(int n)
{
    if (n == 0)
        return 0;
    if (n == 1 || n == 2)
        return 1;
    if (n == 3)
        return 2;
    if (dp[n] != -1)
        return dp[n];
    dp[n] = tetr(n - 1) + tetr(n - 2) + tetr(n - 3) + tetr(n - 4);
    return dp[n];
}

int main()
{
    int n;
    memset(dp, -1, sizeof(dp));
    cin >> n;
    cout << tetr(n);
}