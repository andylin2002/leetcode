/*
 * @lc app=leetcode id=735 lang=cpp
 *
 * [735] Asteroid Collision
 */

// @lc code=start

#include <vector>
#include <stack>
using namespace std;

class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        // Initialization
        stack<int> stack;
        vector<int> ret;
        
        for (int num : asteroids) {
            if (!stack.empty() && stack.top() > 0 && num < 0) {
                // Collision
                while (!stack.empty() && stack.top() > 0 && abs(num) > stack.top()) {
                    stack.pop();
                }
                if (stack.empty() || stack.top() < 0) {
                    stack.push(num);
                }
                if (!stack.empty() && num + stack.top() == 0) {
                    stack.pop();
                }
            }
            else {
                stack.push(num);
            }
        }

        while (!stack.empty()) {
            ret.push_back(stack.top());
            stack.pop();
        }
        reverse(ret.begin(), ret.end());

        return ret;
    }
};

// Make sure the outer condition still holds after each nested operation.

// @lc code=end

