#include <bits/stdc++.h>
using namespace std;
int par[100005];
int grp[100005];

int find(int node)
{
    if(par[node] == -1)
        return node;
    int leader = find(par[node]);
    par[node] = leader;
    return leader;
}

void dsu(int n1, int n2)
{
    int leader1 = find(n1);
    int leader2 = find(n2);
    if(grp[leader1] >= grp[leader2])
    {
        par[leader2] = leader1;
        grp[leader1] += grp[leader2];
    }
    else
    {
        par[leader1] = leader2;
        grp[leader2] += grp[leader1];
    }
}

int main()
{
    memset(par,-1,sizeof(par));
    memset(grp,1,sizeof(grp));
    int n,e;
    cin >> n >> e;
    int cycle = 0;
    while (e--)
    {
        int a, b;
        cin >> a >> b;

        int LA = find(a);
        int LB = find(b);

        if(LA == LB)
            cycle++;
        else
            dsu(a,b);
    }
    cout << cycle;
    return 0;
}