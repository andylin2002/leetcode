/*
 * @lc app=leetcode id=1732 lang=cpp
 *
 * [1732] Find the Highest Altitude
 */

// @lc code=start

#include <vector>
using namespace std;

class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int high = 0;
        int highest = 0;

        for(int i = 0; i < gain.size(); i++){
            high += gain[i];
            highest = max(high, highest);
        }

        return highest;
    }
};

// Calculate the current altitude by accumulating gains.
// Update the highest altitude after each step.

// @lc code=end

