/*
    LeetCode: 416. Partition Equal Subset Sum
    Core Idea: Find if ANY subset sums to target = totalSum / 2.
    State: dp[j] = true if sum 'j' can be formed using elements seen so far.

    DRY RUN: nums = [1, 5, 11, 5] -> totalSum = 22 -> target = 11
    Init:   dp = {0} (dp[0] = true)
    num=1:  dp[1] = dp[1-1] (true)  -> reachable: {0, 1}
    num=5:  dp[6] = dp[6-5] (true)
            dp[5] = dp[5-5] (true)  -> reachable: {0, 1, 5, 6}
    num=11: dp[11] = dp[11-11] (true) -> target 11 reached! Return true.

    NOTE: Loop 'j' backwards (target -> num) so each number is used at most once.
    (Looping forwards would use the same number multiple times in one pass).
*/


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
public:
    bool canPartition(vector<int>& nums)
    {
        int n = nums.size();

        // Calculate the total sum of the array
        // Sum must be divisible by 2 for proper 2 part partition
        int sum = 0;
        for (int x : nums) sum += x;
        
        if (sum % 2 != 0) return false;

        // The half of our sum is the total sum for one part of the 2 part partition
        // The other part must be equal
        int target = sum / 2;

        // Memoization for target + 1 elements i.e, 0 to target (inclusive)
        vector<bool> dp(target + 1, false);
        // Adding up to 0 is always true as we don't need anything
        dp[0] = true;
        for (int num : nums)
        {
            // Traversing backward to avoid reusing the same number
            for (int j = target; j >= num; j--)
                if (dp[j - num]) dp[j] = true;

            // Early return optimization if we achieve target early
            if (dp[target]) return true;
        }

        return dp[target];
    }

    void solve()
    {
        // My test case code
        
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