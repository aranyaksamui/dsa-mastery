/*
    1325. Delete Leaves With a Given Value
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
public:
    TreeNode* removeNode(TreeNode* node, int target)
    {
        if (node == nullptr) return nullptr;

        // Post order traversal
        node->left = removeNode(node->left, target);
        node->right = removeNode(node->right, target);
        
        // If we are in a node with left and right as empty and value in it is same as target delete it
        if (node->left == nullptr && node->right == nullptr && node->val == target) return nullptr;

        return node;
    }

    TreeNode* removeLeafNodes(TreeNode* root, int target)
    {
        return removeNode(root, target);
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