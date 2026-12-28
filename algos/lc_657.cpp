#include <bits/stdc++.h>
using namespace std;

/*
simulation problem
ignore the intial posn of the robot
or the direction its facing its irrelevant

we just need to return T?F if the directions
U D L R form a circle or comes back to the origin

im thing of like using a plane then increment and decrementing based on that
so we just assume robots at base 0 then we plus 1 for up and right
minus 1 for left and down like cartesian plane

so the ans would be true if the result came out true
*/

bool judgeCircle(string moves)
{
    int x = 0;
    int y = 0;
    const char left = 'L';
    const char right = 'R';
    const char up = 'U';
    const char down = 'D';

    for (char move : moves)
    {
        if (move == left)
        {
            x -= 1;
        }
        else if (move == right)
        {
            x += 1;
        }
        else if (move == up)
        {
            y += 1;
        }
        else if (move == down)
        {
            y -= 1;
        }
    }
    return x == 0 && y == 0;
}

int main()
{
    string moves = "UDLRUDL";
    cout << judgeCircle(moves) << endl;
    return 0;
}

/*

TC O(n) SC O(1)

fails on RRDD
i think the edge case is you can have a circle
when the moves set only consist of RD or UL


so the change was adding an x and y  as left/right and up/down
instead of having a singular accumulator variable
we check x and y == 0
*/