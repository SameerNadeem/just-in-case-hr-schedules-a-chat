#include <bits/stdc++.h>
using namespace std;

/*
to be able to concatenate convert vector <int> to string
pick the first and last value of vector
move pointers inwards
use stoll numbers can add up quickly

this we would be O(n) sc and tc

we can get the sc complexity down by skipping strings
and concatenating with math

*/
long long findTheArrayConcVal(vector<int> &nums)
{
    vector<string> strs;
    strs.reserve(nums.size());

    long long concat_total = 0;

    for (int n : nums)
    {
        strs.push_back(to_string(n));
    }

    int left = 0;
    int right = strs.size() - 1;

    while (left < right)
    {

        concat_total += stoll(strs[left++] + strs[right--]);
    }
    if (left == right)
    {
        concat_total += stoll(strs[left]);
    }
    return concat_total;
}

int main()
{
    // vector<int> nums = {7, 52, 2, 4};
    vector<int> nums = {5, 14, 13, 8, 12};
    cout << findTheArrayConcVal(nums) << endl;
    return 0;
}