#include <bits/stdc++.h>
using namespace std;

int n, m;
char grid[1005][1005];
pair<int,int> par[1005][1005];
vector<pair<int, int>> moves = {{0, 1}, {0, -1}, {-1, 0}, {1, 0}};

void bfs(int si, int sj)
{
    queue<pair<int, int>> q;
    q.push({si, sj});

    vector<vector<bool>> visited(n, vector<bool>(m, false));
    visited[si][sj] = true;

    bool found = false;
    pair<int, int> end = {-1, -1};

    while (!q.empty() && !found)
    {
        auto [x, y] = q.front();
        q.pop();

        for (auto [dx, dy] : moves)
        {
            int nx = x + dx;
            int ny = y + dy;

            if (nx >= 0 && nx < n && ny >= 0 && ny < m && !visited[nx][ny] &&
                (grid[nx][ny] == '.' || grid[nx][ny] == 'D'))
            {

                visited[nx][ny] = true;
                par[nx][ny] = {x, y};
                q.push({nx, ny});

                if (grid[nx][ny] == 'D')
                {
                    found = true;
                    end = {nx, ny};
                    break;
                }
            }
        }
    }
    if (!found)
        return;

    pair<int, int> back = end;
    pair<int,int> p = {si,sj};
    while (back != p)
    {
        auto [px, py] = par[back.first][back.second];
        if (grid[px][py] != 'R')
        {
            grid[px][py] = 'X';
        }
        back = {px, py};
    }
}

int main()
{
    cin >> n >> m;

    int si = -1, sj = -1;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> grid[i][j];
            if (grid[i][j] == 'R')
            {
                si = i;
                sj = j;
            }
        }
    }

    if (si != -1 && sj != -1)
    {
        bfs(si, sj);
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout << grid[i][j];
        }
        cout << endl;
    }

    return 0;
}
