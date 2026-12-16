/*
    LeetCode: 213. House Robber II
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
    int robHelper(vector<int>& nums, int start, int end)
    {
        int a = 0;
        int b = 0;

        int i = start;
        while (i <= end)
        {
            int temp = b;
            b = max(b, a + nums[i]);
            a = temp;
            i++;
        }

        return b;
    }

    int rob(vector<int>& nums)
    {
        int n = nums.size();

        if (n == 1) return nums[0];
        if (n == 2) return max(nums[0], nums[1]);

        // Split the circular array and solve it in 2 parts
        // First part: 0 to n - 1
        // Second part: 1 to n - 2
        int excludeLast = robHelper(nums, 0, n - 2);
        int excludeFirst = robHelper(nums, 1, n - 1);

        return max(excludeFirst, excludeLast);
    }

    void solve()
    {
        // My test case code
        vector<int> nums = {2, 3, 2};
        // vector<int> nums = {1, 2, 3, 1};
        // vector<int> nums = {1, 2, 3};

        rob(nums);
        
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