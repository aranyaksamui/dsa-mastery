/*
    LeetCode: 222. Count Complete Tree Nodes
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
    TreeNode* left;
    TreeNode* right;

    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode* left, TreeNode* right) : val(x), left(left), right(right) {}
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
public:
    int countNodes(TreeNode* root)
    {
        if (root == nullptr) return 0;
        
        int leftHeight = 0;
        int rightHeight = 0;
        
        // Traverse the left most subtree
        TreeNode* leftNode = root;
        while (leftNode != nullptr)
        {
            leftHeight++;
            leftNode = leftNode->left;
        }

        // Traverse the right most subtree
        TreeNode* rightNode = root;
        while (rightNode != nullptr)
        {
            rightHeight++;
            rightNode = rightNode->right;
        }

        // If the left most tree and right most subtree height are same then total nodes = 2^leftHeight - 1
        if (leftHeight == rightHeight) return (1 << leftHeight) - 1;

        // If they are not equal then push the problem to the left and right subtree
        return 1 + countNodes(root->left) + countNodes(root->right);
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