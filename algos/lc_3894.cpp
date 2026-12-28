#include <bits/stdc++.h>
using namespace std;

/*
just some conditional statments
not much to it

*/

string trafficSignal(int timer)
{
    if (timer == 0)
    {
        return "Green";
    }
    else if (timer == 30)
    {
        return "Orange";
    }
    else if (timer > 30 && timer <= 90)
    {
        return "Red";
    }
    else
    {
        return "Invalid";
    }
}

int main()
{
    int timer = 60;
    cout << trafficSignal(timer) << endl;

    return 0;
}