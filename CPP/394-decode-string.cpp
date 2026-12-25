/*
 * @lc app=leetcode id=394 lang=cpp
 *
 * [394] Decode String
 */

// @lc code=start


#include <stack>
#include <string>
#include <cctype>
using namespace std;

class Solution {
public:
    string decodeString(string s) {
        // Initialization
        stack<int> count_stack;
        stack<string> string_stack;

        int num = 0;
        // Store the decoded content inside the current bracket level
        string curr = "";

        // Traverse the input string character by character
        for (char c : s) {
            // Digit
            if (isdigit(c)) {
                num = num * 10 + (c - '0');
            }

            // Save the current context before entering a nested level
            else if (c == '[') {
                count_stack.push(num);
                string_stack.push(curr);

                // Reset the current context for the nested string
                num = 0;
                curr = "";
            }

            // Decode the current level and restore the previous context
            else if (c == ']') {
                int k = count_stack.top();
                count_stack.pop();

                string prev = string_stack.top();
                string_stack.pop();

                string decoded = "";

                for (int i = 0; i < k; i++) {
                    decoded += curr;
                }

                // curr = [content]
                curr = prev + decoded;
            }
            // Character
            else {
                curr += c;
            }
        }

        return curr;
    }
};


// @lc code=end

