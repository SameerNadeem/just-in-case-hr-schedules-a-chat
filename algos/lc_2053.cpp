#include <bits/stdc++.h>
using namespace std;

/*

distinct string --> present once in an array

return kth distinct string present in arr

if >k return empty string

hmm just use a freq map
then iterate over original arr
check if count is 1 meaning distinct
if index not present return empty string
*/

string kthDistinct(vector<string> &arr, int k)
{
    unordered_map<string, int> freq;
    int seen = 0;

    for (auto &letter : arr)
    {
        freq[letter]++;
    }

    for (auto &s : arr)
    {
        if (freq[s] == 1)
        {
            seen++;
            if (seen == k)
                return s;
        }
    }

    return "";
}

int main()
{
    vector<string> arr = {"d", "b", "c", "b", "c", "a"};
    int k = 2;
    cout << kthDistinct(arr, k) << endl;

    return 0;
}