/*
 * @lc app=leetcode id=2215 lang=cpp
 *
 * [2215] Find the Difference of Two Arrays
 */

#include <vector>
#include <unordered_set>
using namespace std;

// @lc code=start
class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        // initialization
        unordered_set<int> s1(nums1.begin(), nums1.end());
        unordered_set<int> s2(nums2.begin(), nums2.end());
        vector<vector<int>> answer(2);

        for (int num : s1) {
            if (!s2.count(num)) {
                answer[0].push_back(num);
            }
        }
        for (int num : s2) {
            if (!s1.count(num)) {
                answer[1].push_back(num);
            }
        }

        return answer;
    }
};

// Use unordered_set and .count() to check whether an element exists in O(1) average time.

// @lc code=end

