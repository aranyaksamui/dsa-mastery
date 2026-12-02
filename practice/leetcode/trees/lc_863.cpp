/*
    LeetCode: 863. All Nodes Distance K in Binary Tree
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
    unordered_map<TreeNode*, TreeNode*> mapParents(TreeNode* root)
    {
        // Create a mapping to store parents of childrens and a queue for BFS
        unordered_map<TreeNode*, TreeNode*> parentsMap;
        queue<TreeNode*> bfsQ;
        
        bfsQ.push(root);
        
        // BFS to map every parents
        while (!bfsQ.empty())
        {
            TreeNode* front = bfsQ.front();
            bfsQ.pop();

            // If left is not null then map current front with left
            if (front->left != nullptr)
            {
                parentsMap[front->left] = front;
                bfsQ.push(front->left);
            }

            // If right is not null then map current front with right
            if (front->right != nullptr)
            {
                parentsMap[front->right] = front;
                bfsQ.push(front->right);
            }
        }

        return parentsMap;
    }

    vector<int> processNodes(unordered_map<TreeNode*, TreeNode*>& parentsMap, TreeNode*& node, int k)
    {
        unordered_set<TreeNode*> visited;   // Hash set to track visited parent nodes
        queue<TreeNode*> bfsQ;              // Queue for the BFS
        int currDist = 0;                   // Current distance from root target node
        
        bfsQ.push(node);
        visited.insert(node);

        // Start the BFS from the root target outward till distance k
        while (!bfsQ.empty())
        {
            if (currDist == k) break;

            // Get current size to track the current level
            int currSize = bfsQ.size();

            // Process current level and push next level to the queue
            for (int i = 0; i < currSize; i++)
            {
                TreeNode* front = bfsQ.front();
                bfsQ.pop();

                // If left is not null and left of current front is not visited to prevent redundant neighbor add to the queue
                if (front->left != nullptr && !visited.count(front->left))
                {
                    visited.insert(front->left);
                    bfsQ.push(front->left);
                }

                // If right is not null and right of current front is not visited to prevent redundant neighbor add to the queue
                if (front->right != nullptr && !visited.count(front->right))
                {
                    visited.insert(front->right);
                    bfsQ.push(front->right);
                }

                if (parentsMap.count(front) && !visited.count(parentsMap[front]))
                {
                    visited.insert(parentsMap[front]);
                    bfsQ.push(parentsMap[front]);
                }
            }
            
            currDist++;
        }

        // Add the left out nodes in the queue to the result array as they are the final nodes at distance k
        vector<int> result;
        while (!bfsQ.empty())
        {
            TreeNode* front = bfsQ.front();
            result.push_back(front->val);
            bfsQ.pop();
        }

        return result;
    }

    vector<int> distanceK(TreeNode* root, TreeNode* target, int k)
    {
        if (root == nullptr) return {};

        // Map all nodes to it's parents
        unordered_map<TreeNode*, TreeNode*> parentsMap = mapParents(root);

        // Process all the nodes at distance K from the target like a directed graph outward from target as center
        vector<int> result = processNodes(parentsMap, target, k);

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