#include <bits/stdc++.h>
using namespace std;

/*
reverse only the vowels in the string
keep the consonants where they are

use two pointer
one on each end if its vowel swap
else just move ptr inwards

tc 0(n) -> single pass w/ two pointers moving inward
*/

string reverseVowels(string s)
{
    vector<char> vowels = {'a', 'e', 'i', 'o', 'u', 'A', 'E', 'I', 'O', 'U'};

    int left = 0;
    int right = s.size() - 1;

    while (left < right)
    {
        if (find(vowels.begin(), vowels.end(), s[left]) == vowels.end()) // not a vowel
        {
            left++;
        }
        else if (find(vowels.begin(), vowels.end(), s[right]) == vowels.end()) // not a vowel
        {
            right--;
        }

        else // both are vowels
        {
            swap(s[left], s[right]);
            left++;
            right--;
        }
    }
    return s;
}

int main()
{
    string s = "IceCreAm";
    cout << reverseVowels(s) << endl;

    return 0;
}

/*

syntax

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> v = {1, 3, 6, 2, 9};

    // Sorting the vector
    sort(v.begin(), v.end());

    // Search for element 6
    auto it = find(v.begin(), v.end(), 6);

    // Print index
    cout << distance(v.begin(), it);

    return 0;
}

*/