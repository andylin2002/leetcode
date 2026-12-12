/*
 * @lc app=leetcode id=2352 lang=cpp
 *
 * [2352] Equal Row and Column Pairs
 */

// @lc code=start

#include <vector>
#include <map>
using namespace std;

class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        // initalization
        int count = 0;
        int size = grid.size();
        map<vector<int>, int> row;

        for (int i = 0; i < size; i++) {
            row[grid[i]]++;
        }

        for (int j = 0; j < size; j++) {
            vector<int> col;

            for (int i = 0; i < size; i++) {
                col.push_back(grid[i][j]);
            }

            count += row[col];
        }

        return count;
    }
};

// Count each row, then check each column for matching pairs.

// @lc code=end

