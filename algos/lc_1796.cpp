#include <bits/stdc++.h>
using namespace std;

/*

return the second largest numerical digit
iterate through the arr
if the element is a number add to set
so no duplicates the return the 2 largest

*/
#include <bits/stdc++.h>
using namespace std;

int secondHighest(string s)
{
    set<int> numSet;
    for (char c : s)
    {
        if (isdigit(c))
        {
            numSet.insert(c - '0');
        }
    }
    return numSet.size() > 1 ? *next(numSet.rbegin()) : -1;
}

/*
rbegin points to largest element since sets puts it in asc order
next moves ones step * gets the value there

*/
int main()
{
    cout << secondHighest("dfa12321afd") << endl;
    cout << secondHighest("abc1111") << endl;
    cout << secondHighest("1234") << endl;
    return 0;
}