/*
 * @lc app=leetcode id=1207 lang=cpp
 *
 * [1207] Unique Number of Occurrences
 */

#include <vector>
#include <unordered_set>
#include <unordered_map>

using namespace std;

// @lc code=start
class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        // initialization
        unordered_map<int, int> map;
        unordered_set<int> set;

        for (int num : arr) {
            map[num]++;
        }

        for (auto& p : map){
            if (set.count(p.second)) {
                return false;
            }

            set.insert(p.second);
        }

        return true;

    }
};

// Use auto& to access each map entry's key and value.

// @lc code=end

