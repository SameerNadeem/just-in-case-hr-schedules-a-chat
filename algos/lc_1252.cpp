#include <iostream>
#include <bits/stdc++.h>
using namespace std;

/*
reading question
matrix seems like an array simulation kind of question

Input: m = 2, n = 3,

0 based index

indices =  [ [0,1] , [1,1] ] => indices[i] = [ri, ci]
Output: 6

[0,0,0]
[0,0,0]

first step here is init a vector size mxn

After applying first increment it becomes
so in the indicies vec we just increment those specifc indicies rows and cols to 1
[1,2,1]
[0,1,0]


The final matrix is
which contains 6 odd numbers. count the number of elements that are odd

[1,3,1]
[1,3,1]


*/
int oddCells(int rows, int cols, vector<vector<int>> &indices)
{
    vector<vector<int>> matrix(rows, vector<int>(cols, 0));

    // increment rows and cols
    for (int op = 0; op < indices.size(); op++)
    {
        int targetRow = indices[op][0];
        int targetCol = indices[op][1];

        for (int col = 0; col < cols; col++)
        {
            matrix[targetRow][col]++;
        }

        for (int row = 0; row < rows; row++)
        {
            matrix[row][targetCol]++;
        }
    }

    // count odd
    int oddCount = 0;
    for (int row = 0; row < rows; row++)
    {
        for (int col = 0; col < cols; col++)
        {
            if (matrix[row][col] % 2 != 0)
            {
                oddCount++;
            }
        }
    }

    return oddCount;
}

int main()
{
    int m = 2;
    int n = 3;
    vector<vector<int>> indices = {{0, 1}, {1, 1}};

    cout << oddCells(m, n, indices) << endl;

    return 0;
}

/*
need to revisit there is a follow up to optimize the space complexity

*/