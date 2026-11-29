/*
 * @lc app=leetcode id=1456 lang=cpp
 *
 * [1456] Maximum Number of Vowels in a Substring of Given Length
 */

// @lc code=start

#include <string>
using namespace std;

class Solution {
public:
    int maxVowels(string s, int k) {
        string vowels = "aeiou";
        int left = 0;
        int right = k - 1;
        int count = 0;
        int substring = 0;

        for(int i = left; i <= right; i++){
            if(vowels.find(s[i]) != string::npos){
                count++;
            }
        }
        substring = max(count, substring);

        right++;
        left++;

        while(right < s.size()){
            if(vowels.find(s[left - 1]) != string::npos){
                count--;
            }
            if(vowels.find(s[right]) != string::npos){
                count++;
            }
            substring = max(count, substring);
            right++;
            left++;
        }
        return substring;
    }
};

// Use a sliding window to maintain the vowel count.
// Update the count by checking the character entering and leaving the window.

// @lc code=end

