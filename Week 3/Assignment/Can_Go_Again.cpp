#include <bits/stdc++.h>
using namespace std;

class Edge
{
public:
    long long int a, b, c;
    Edge(long long int a, long long int b, long long int c)
    {
        this->a = a;
        this->b = b;
        this->c = c;
    }
};

long long int dis[1005];
vector<Edge> edge_list;
int n, e;

bool Bellman_ford()
{
    for (int i = 1; i <= n - 1; i++)
    {
        for (auto ed : edge_list)
        {
           long long  int a = ed.a, b = ed.b, c = ed.c;

            if (dis[a] != LLONG_MAX && dis[a] + c < dis[b])
                dis[b] = dis[a] + c;
        }
    }

    for (auto ed : edge_list)
    {
        int a = ed.a, b = ed.b, c = ed.c;

        if (dis[a] != LLONG_MAX && dis[a] + c < dis[b])
            return true;
    }
    
    return false;
}

int main()
{
    cin >> n >> e;

    while (e--)
    {
        long long int a, b, c;
        cin >> a >> b >> c;
        edge_list.push_back(Edge(a, b, c));
    }

    for (int i = 1; i <= n; i++)
        dis[i] = LLONG_MAX;

    int s, t;
    cin >> s >> t;
    dis[s] = 0;

    bool cycle = Bellman_ford();

    if (cycle)
    {
        cout << "Negative Cycle Detected";
        return 0;
    }    

    while (t--)
    {
        int d;
        cin >> d;
        if (dis[d] != LLONG_MAX)
            cout << dis[d] << endl;
        else
            cout << "Not Possible" << endl;
    }

    return 0;
}