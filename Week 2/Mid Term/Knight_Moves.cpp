#include <bits/stdc++.h>
using namespace std;

pair<int, int> moves[] = {
    {2, 1}, {2, -1}, {-2, 1}, {-2, -1}, {1, 2}, {-1, 2}, {1, -2}, {-1, -2}
};

bool valid(int n, int m, int nx, int ny)
{
    return nx >= 0 && nx < n && ny >= 0 && ny < m;
}

int bfs(int n, int m, int kx, int ky, int qx, int qy)
{
    if (kx == qx && ky == qy)
        return 0;

    queue<pair<int, int>> q;
    bool vis[n][m];

    memset(vis, false, sizeof(vis));

    q.push({kx, ky});
    vis[kx][ky] = true;
    
    int count = 0;

    while (!q.empty())
    {
        int size = q.size();
        count++;

        for (int i = 0; i < size; i++)
        {
            pair<int, int> curr = q.front();
            q.pop();

            for (auto move : moves)
            {
                int nx = curr.first + move.first;
                int ny = curr.second + move.second;

                if (valid(n, m, nx, ny) && !vis[nx][ny])
                {
                    if (nx == qx && ny == qy)
                        return count;

                    vis[nx][ny] = true;
                    q.push({nx, ny});
                }
            }
        }
    }
    return -1;
}

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, m, kx, ky, qx, qy;
        cin >> n >> m;
        cin >> kx >> ky;
        cin >> qx >> qy;

        cout << bfs(n, m, kx, ky, qx, qy) << endl;
    }

    return 0;
}
