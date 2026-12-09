// ======================================
// LeetCode Problem: single number
// Language: cpp
// Link: https://leetcode.com/problems/single-number/
// Synced by: LinkCode
// Date: 10/12/2026, 00:57:54
// ======================================


class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int result=0;
        for(int i=0;i<nums.size();i++){
            result^=nums[i];
        }

        return result;
    }
};