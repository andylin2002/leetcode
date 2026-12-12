/*
 * @lc app=leetcode id=1657 lang=cpp
 *
 * [1657] Determine if Two Strings Are Close
 */

// @lc code=start

#include <string>
#include <vector>
#include <algorithm>
#include <unordered_map>

using namespace std;

class Solution {
public:
    bool closeStrings(string word1, string word2) {
        // initialization
        unordered_map<char, int> map1;
        unordered_map<char, int> map2;
        vector<int> freq1;
        vector<int> freq2;
        
        for (char c : word1) {
            map1[c]++;
        }

        for (char c : word2) {
            // Ensure both strings contain the same set of characters.
            if (map1.count(c) == 0) {
                return false;
            }
            map2[c]++;
        }

        // Sort character frequencies
        for (auto& p : map1) {
            freq1.push_back(p.second);
        }
        sort(freq1.begin(), freq1.end());

        for (auto& p : map2) {
            freq2.push_back(p.second);
        }
        sort(freq2.begin(), freq2.end());

        if (freq1 == freq2) {
            return true;
        }
        return false;
        
    }
};

// Use vector to preserve duplicate character frequencies.

// @lc code=end

