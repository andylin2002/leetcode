/*
 * @lc app=leetcode id=2390 lang=cpp
 *
 * [2390] Removing Stars From a String
 */

// @lc code=start

#include <string>
#include <stack>
#include <algorithm>
using namespace std;

class Solution {
public:
    string removeStars(string s) {
        // Initialization
        stack<char> ret_stack;
        char temp;
        string ret;

        for (char c : s) {
            if (c != '*') {
                ret_stack.push(c);
            }
            else { // c == '*'
                ret_stack.pop();
            }        
        }

        while (!ret_stack.empty()) {
            ret += ret_stack.top();
            ret_stack.pop();
        }

        reverse(ret.begin(), ret.end());

        return ret;
    }
};

// Use a stack to process the string from left to right,
// since each '*' cancels the character immediately to its left.
// @lc code=end

