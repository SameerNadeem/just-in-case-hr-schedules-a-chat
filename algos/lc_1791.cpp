#include <bits/stdc++.h>
using namespace std;

/*

edges[i] = [ui, vi]
there is one center node
exactly n-1 edges that connect the center node
need the find the center

the center is going to show up more than once
either at u position or v position at some edge

O(1) sc tc
*/

int findCenter(vector<vector<int>> &edges)
{
    int u = edges[0][0];
    int v = edges[0][1];

    // if u also appears in the second edge, it's the center
    if (u == edges[1][0] || u == edges[1][1])
    {
        return u;
    }

    // otherwise it has to be v
    return v;
}

int main()
{

    vector<vector<int>> edges = {{1, 2}, {2, 3}, {4, 2}};
    cout << findCenter(edges) << endl;
    return 0;
}