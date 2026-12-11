/*
    LeetCode: 70. Climbing Stairs
    
    Pattern: 1D DP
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
    int climbStairs(int n)
    {
        if (n == 1) return n;

        int a = 1;
        int b = 1;
        int count = 2;

        while (count <= n)
        {
            int temp = b;
            b = a + b;
            a = temp;
            count++;
        }

        return b;
    }

    void solve()
    {
        // My test case code
        int n = 3;

        cout << climbStairs(n) << "\n";
        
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