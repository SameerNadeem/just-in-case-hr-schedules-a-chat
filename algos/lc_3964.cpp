#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int minLights(vector<int> &lights)
{
    int n = (int)lights.size();
    // First mark all positions already visible from the existing working bulbs.
    vector<int> visibleLights(n, 0);
    for (int i = 0; i < n; i++)
    {
        if (lights[i] > 0)
        {
            int lowerBound = max(0, i - lights[i]);
            int upperBound = min(n - 1, i + lights[i]);
            for (int j = lowerBound; j <= upperBound; j++)
            {
                visibleLights[j] = 1;
            }
        }
    }
    // scan the road from left to right
    // then add additional lights
    int addBulbs = 0;
    for (int l = 0; l < n; l++)
    {
        if (visibleLights[l] == 0)
        {
            addBulbs++; // bulb at l+1 covers l, l+1, l+2
            l += 2;     // skip the positions it just lit
        }
    }

    return addBulbs;
}
/*
lights cant be -1
constraints 0 <= lights[i] <= n
*/

int main()
{

    vector<int> lights = {0, 0, 0, 0, 0};

    cout << minLights(lights) << endl;

    return 0;
}

/*
THIS DOES HIT TLE ON LC
O(n^2) SC need to revisit
*/