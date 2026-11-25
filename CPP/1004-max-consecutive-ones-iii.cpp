/*
 * @lc app=leetcode id=1004 lang=cpp
 *
 * [1004] Max Consecutive Ones III
 */

// @lc code=start

#include <vector>
using namespace std;

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int left = 0;
        int maxLen = 0;

        // Expand the window with right pointer
        for (int right = 0; right < nums.size(); right++) {
            // Use one flip quota if current element is 0
            if (nums[right] == 0) {
                k--;
            }

            // Shrink from left until flip quota is valid again
            while (k < 0) {
                if (nums[left] == 0) {
                    k++;
                }
                left++;
            }

            maxLen = max(maxLen, right - left + 1);
        }

        return maxLen;
    }
};

// Note: k < 0 only happens after seeing at least one 0,
// So left is guaranteed to find a 0 to restore k and will never pass right.
// @lc code=end

