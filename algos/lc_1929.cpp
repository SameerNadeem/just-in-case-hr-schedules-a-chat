
#include <bits/stdc++.h>
using namespace std;

/*
array manipulation
create a buffer array with zeros
size 2 * n
then fill the buffer with desired
array bounds

*/
vector<int> getConcatenation(vector<int> &nums)
{
    int n = nums.size();
    vector<int> ans(2 * n, 0);

    for (int i = 0; i < n; i++)
    {
        ans[i] = nums[i];
        ans[i + n] = nums[i];
    }
    return ans;
}

int main()
{
    vector<int> nums = {1, 2, 1};
    for (int x : getConcatenation(nums))
    {
        cout << x << " ";
    }
    return 0;
}