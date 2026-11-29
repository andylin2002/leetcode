/*
 * @lc app=leetcode id=1493 lang=cpp
 *
 * [1493] Longest Subarray of 1's After Deleting One Element
 */

// @lc code=start

#include <vector>
using namespace std;

class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int left = 0;
        bool del = 1;
        bool flag = 0;
        int mark = 0;
        int count = 0;
        int longest = 0;

        for(int right = 0; right < nums.size(); right++){
            if(nums[right] == 1){
                count++;
            }
            else{ // nums[right] == 0
                if(del == 1){
                    del = 0;
                    mark = right + 1;
                    flag = 1;
                }
                else{ // del == 0
                    while(left < mark){
                        if(nums[left] == 1){
                            count--;
                        }
                        left++;
                    }
                    mark = right + 1;
                }
            }
            longest = max(longest, count);
        }

        if(flag == 0){
            longest--;
        }

        return longest;
    }
};

// Use a sliding window to allow at most one zero.
// When encountering a second zero, move the left pointer past the previous zero.
// Count the number of ones and update the maximum.

// @lc code=end

