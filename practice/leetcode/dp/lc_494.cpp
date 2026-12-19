/*
    LeetCode: 494. Target Sum (Recursion + Memoization)
*/


#include <bits/stdc++.h>

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <map>
#include <unordered_map>
#include <unordered_set>
#include <set>
#include <sstream>
#include <stack>
#include <queue>

using namespace std;

// This function speeds up input/output operations
void fast_io()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

// Solution Class (Like LeetCode)
class Solution
{
private:
    int ways = 0;
    int T;
    vector<unordered_map<int, int>> dp;

public:
    int findWays(vector<int>& nums, int currIdx, int currSum)
    {
        if (currIdx == nums.size()) return currSum == T ? 1 : 0;

        if (dp[currIdx].count(currSum)) return dp[currIdx][currSum];

        ways = findWays(nums, currIdx + 1, currSum + nums[currIdx]) + findWays(nums, currIdx + 1, currSum - nums[currIdx]);
        dp[currIdx][currSum] = ways;

        return ways;
    }

    int findTargetSumWays(vector<int>& nums, int target)
    {
        T = target;

        dp.assign(nums.size(), unordered_map<int, int>());

        return findWays(nums, 0, 0);
    }

    void solve()
    {
        // My test case code
        // vector<int> nums = {1, 1, 1, 1, 1};
        // int target = 3;

        vector<int> nums = {1, 2, 3, 4, 5};
        int target = 3;

        // vector<int> nums = {2, 3, 5, 6};
        // int target = 1;

        cout << findTargetSumWays(nums, target);
        
        cout << endl << "System ready." << endl;
    }
};

int main()
{
    fast_io();
    Solution sol;
    sol.solve();
    return 0;
}