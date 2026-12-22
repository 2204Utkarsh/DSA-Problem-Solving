/*
Problem: 1. Two Sum
Platform: LeetCode
Difficulty: Easy

Link: https://leetcode.com/problems/two-sum/

Approach:
Use an unordered_map to store previously visited
elements and their indices. For each element,
check whether its complement already exists.

Time Complexity: O(n) average
Space Complexity: O(n)
*/

#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mp;

        for (int i = 0; i < nums.size(); i++) {
            int complement = target - nums[i];

            if (mp.count(complement)) {
                return {mp[complement], i};
            }

            mp[nums[i]] = i;
        }

        return {};
    }
};