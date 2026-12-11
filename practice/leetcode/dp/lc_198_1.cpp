/*
    LeetCode: 198. House Robber (space optimized)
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
    int rob(vector<int>& nums)
    {
        if (nums.size() == 1) return nums[0];

        int n = nums.size();

        // Create a dp array to store the stashed money at every house (i)
        int a = nums[0];
        int b = max(nums[0], nums[1]);

        // Two optimization choices at each house (take the maximum)
        // 1. Take the money at current house and add it with the max until i - 2
        // 2. Do not take the money then it will just be the same as i - 1
        int i = 2;
        while (i < n)
        {
            int temp = b;
            b = max(b, a + nums[i]);
            a = temp;
            i++;
        }

        return b;
    }

    void solve()
    {
        // My test case code
        vector<int> t1 = {6, 7, 1, 3, 8, 2, 4, 9, 5, 10, 2, 7};
        vector<int> t2 = {10, 1, 1, 10, 1, 1, 10, 1, 1, 10, 1, 1, 10};
        vector<int> t3 = {4, 12, 2, 9, 15, 3, 1, 18, 6, 4, 11, 2, 8, 14};
        vector<int> t4 = {5, 5, 10, 100, 10, 5, 2, 50, 45, 5, 1, 20};

        cout << rob(t4) << endl;
        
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