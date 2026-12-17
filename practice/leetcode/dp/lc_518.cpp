/*
    LeetCode: 518. Coin Change II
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
    int change(int amount, vector<int>& coins)
    {
        vector<unsigned long long> dp(amount + 1, 0);
        dp[0] = 1;
        
        for (int coin : coins)
        {
            for (int a = coin; a <= amount; a++)
                dp[a] += dp[a - coin];
        }

        return dp[amount];
    }

    void solve()
    {
        // My test case code
        vector<int> coins = {1, 2, 5};
        int amount = 5;

        cout << change(amount, coins) << "\n";
        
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