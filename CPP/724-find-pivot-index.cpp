/*
 * @lc app=leetcode id=724 lang=cpp
 *
 * [724] Find Pivot Index
 */

#include <vector>
#include <numeric>
using namespace std;

// @lc code=start
class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int length = nums.size();
        vector<int> left_sum(nums.size(), 0);
        int right_sum;

        int total = accumulate(nums.begin(), nums.end(), 0);
        for(int i = 0; i < length; i++){
            if(i == 0){
                left_sum[i] = nums[i];
            }
            else{
                left_sum[i] = nums[i] + left_sum[i-1];
            }
        }

        for(int j = 0; j < length; j++){
            right_sum = total - left_sum[j];
            if(j == 0){
                if(right_sum == 0){
                    return j;
                }
            }
            else if(j == length - 1){
                if(left_sum[j-1] == 0){
                    return j;
                }
            }
            else{
                if(right_sum == left_sum[j-1]){
                    return j;
                }
            }
        }
        return -1;
    }
};

// Derive right sum by subtracting left sum and current element from total sum.

// @lc code=end

