/*
    LeetCode: 113. Path Sum II

    Pattern: The "Choose – Explore – Unchoose" Pattern

    Every standard backtracking function follows three distinct phases within a single stack frame:
    1. Choose (Make a move): Add the current element or state to your running path (currSumPath.push_back(node->val)).
    2. Explore (Recurse):
        • Base Case (if): If you reached a valid end-state (like a leaf node), record the solution.
        • Recursive Case (else): Otherwise, branch out and explore all valid next choices (findSum(node->left...), findSum(node->right...)).
    3. Unchoose (Undo the move): Clean up the state before returning to the caller (currSumPath.pop_back()).

    Why the if-else + Cleanup Structure Works So Well

    • Single Point of Exit: By avoiding early return statements inside the if or else blocks, execution is guaranteed to fall through to the cleanup step at the bottom of the function.
    • Stack Symmetry: Each recursive call is strictly responsible for pushing its own element at the top of the function and popping its own element at the bottom. A parent never touches the state added by its children.

    Where Else You Will See This Exact Template

    • LeetCode 46 (Permutations) & 78 (Subsets): path.push_back(nums[i]) → backtrack(...) → path.pop_back()
    • LeetCode 79 (Word Search): Mark grid cell as visited (board[r][c] = '#') → explore 4 neighbors → restore original character (board[r][c] = temp)
    • LeetCode 257 (Binary Tree Paths): Exact same tree-backtracking structure using strings or vectors.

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
private:
    vector<vector<int>> result;
    int TSum;
    
public:
    void findSum(TreeNode* node, int currSum, vector<int>& currSumPath)
    {
        if (!node) return;

        // Add current node value to current sum and current visited node array as path
        currSum += node->val;
        currSumPath.push_back(node->val);

        // Check if we are in a leaf node
        if (!node->left && !node->right)
        {
            // If current sum is equal to target sum then we push the current visited path array to results array
            if (currSum == TSum)
                result.push_back(currSumPath);
        }
        // If we are not in a leaf node then explore children
        else
        {
            findSum(node->left, currSum, currSumPath);
            findSum(node->right, currSum, currSumPath);
        }

        // Backtrack: Always pop the element at current node inside the path we are tracking before returning to parent
        currSumPath.pop_back();
    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum)
    {
        if (!root) return {};

        vector<int> currPath;
        TSum = targetSum;

        findSum(root, 0, currPath);

        return result;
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