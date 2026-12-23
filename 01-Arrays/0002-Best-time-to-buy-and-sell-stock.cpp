/*
Problem: 121. Best Time to Buy and Sell Stock
Platform: LeetCode
Difficulty: Easy

Link: https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

Approach:
Traverse the array while maintaining the minimum
stock price encountered so far. For each element,
calculate the potential profit by subtracting the
minimum price from the current price and update
the maximum profit accordingly.

Time Complexity: O(n)
Space Complexity: O(1)
*/

#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = INT_MAX;
        int maxProfit = 0;

        for (int i = 0; i < prices.size(); i++) {
            minPrice = min(minPrice, prices[i]);
            maxProfit = max(maxProfit, prices[i] - minPrice);
        }

        return maxProfit;
    }
};