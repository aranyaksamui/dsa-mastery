/*
    LeetCode: 124. Binary Tree Maximum Path Sum

    Pattern: Bottom-Up DFS (Post-Order Traversal) / Tree DP
    Solve subproblems first (left & right children) and pass results upward.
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

struct TreeNode 
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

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
    int maxSum = INT_MIN;

public:
    int computeSum(TreeNode* node)
    {
        if (node == nullptr) return 0;

        // Hand the problem to left and right child to solve and return locally
        int leftTreeSum = max(0, computeSum(node->left));
        int rightTreeSum = max(0, computeSum(node->right));

        // Compare max sum with previous max and the result of what left and right child returns + current node value
        maxSum = max(maxSum, node->val + leftTreeSum + rightTreeSum);

        // Add current node value and the max between left or right subtree
        // As valid path should be straight instead of considerring both child
        return node->val + max(leftTreeSum, rightTreeSum);
    }

    int maxPathSum(TreeNode* root)
    {
        if (root == nullptr) return 0;

        computeSum(root);

        return maxSum;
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