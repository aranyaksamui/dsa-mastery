/*
    LeetCode: 103. Binary Tree Zigzag Level Order Traversal
    BFS pattern: Keep track of the current nodes at each level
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
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root)
    {
        if (root == nullptr) return {};

        // Create a queue and vector of vector for the result
        queue<TreeNode*> zigLvlQ;
        vector<vector<int>> nodeVals;

        // Push the root initially and set the left to right traversal flag to true for evens (false for ods therefore right to left)
        zigLvlQ.push(root);
        bool leftToRight = true;

        while (!zigLvlQ.empty())
        {
            // Get the current size of the queue to to process the current level
            int qSize = zigLvlQ.size();

            // Create a vector and pre assign the size of it as the current size of the queue
            vector<int> lvlVals(qSize);
            
            // Process the nodes of the current level with qSize no. of nodes (qSize == lvlVals.size())
            for (int i = 0; i < qSize; i++)
            {
                // Pop the front element of the queue until qSize
                TreeNode* front = zigLvlQ.front();
                zigLvlQ.pop();

                // Fill the lvlVals vector by checking the flag for left or right traversal entry
                int idx = leftToRight ? i : (qSize - i - 1);
                lvlVals[idx] = front->val;

                // Insert the nodes of the next level
                if (front->left != nullptr) zigLvlQ.push(front->left);
                if (front->right != nullptr) zigLvlQ.push(front->right);
            }

            // Finally push the lvlVals vector to the main result vector
            nodeVals.push_back(lvlVals);

            // Flip the traversal flag for the next level
            leftToRight = !leftToRight;
        }

        return nodeVals;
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