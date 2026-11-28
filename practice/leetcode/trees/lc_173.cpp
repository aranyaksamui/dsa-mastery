/*
    LeetCode: 173. Binary Search Tree Iterator (Linked list method)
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

struct ListNode
{
    int val;
    ListNode* next;

    ListNode() : val(-1), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

// This function speeds up input/output operations
void fast_io()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

class BSTIterator
{
private:
    // List is already arranged to return the next for the tree
    ListNode* listRoot;

public:
    BSTIterator(TreeNode* root)
    {
        // Create a dummy list on stack
        ListNode dummy(-1);
        ListNode* tail = &dummy;

        // Build the linked list from the tree in in-order manner
        buildList(root, tail);

        // Point to the first smallest element in the BST (head of the list)
        listRoot = dummy.next;
    }

    void buildList(TreeNode* treeNode, ListNode*& tail)
    {
        // Base case
        if (treeNode == nullptr) return;

        // Progressive case (in-order traversal)

        // Go to the smallest element
        buildList(treeNode->left, tail);
        
        // Add the current tree node value to the next position of the list
        tail->next = new ListNode(treeNode->val);
        tail = tail->next;

        // Go to the right of current node
        buildList(treeNode->right, tail);
    }

    // Return the next
    int next()
    {
        int val = listRoot->val;
        listRoot = listRoot->next;
        return val;
    }

    // Check if current list pointer is not empty
    bool hasNext()
    {
        return listRoot != nullptr;
    }
};

// Solution Class (Like LeetCode)
class Solution
{
public:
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