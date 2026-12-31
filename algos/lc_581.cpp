#include <bits/stdc++.h>
using namespace std;

/*

-> need to find continuos subarray thats unsorted
--> such that if sorted it will output a sorted array
montonic stack
im thinking since we want

read the comments
    if i sort it makes it easier it easier it seem

    original: 2  6  4  8  10  9  15
    sorted:   2  4  6  8  9  10  15

    we can mark the differences
    that would be the start and end
    get the difference of those that would be the length

    but this is O(nlogn)

*/

int findUnsortedSubarray(vector<int> &nums)
{
    if (is_sorted(nums.begin(), nums.end()) == true)
    {
        return 0;
    }
    vector<int> copy_arr = nums; // create a copy
    sort(copy_arr.begin(), copy_arr.end());

    int start = -1; // not found yet
    int end = 0;

    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i] != copy_arr[i])
        {
            if (start == -1)
            {
                start = i;
            }
            end = max(end, i);
        }
    }
    return end - start + 1;
}

int main()
{
    vector<int> nums1 = {2, 6, 4, 8, 10, 9, 15};
    vector<int> nums2 = {1, 2, 3, 4};
    cout << findUnsortedSubarray(nums2) << endl;
    return 0;
}