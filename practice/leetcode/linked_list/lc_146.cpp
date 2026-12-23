/*
    LeetCode: 146. LRU Cache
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
#include <list>

using namespace std;

// This function speeds up input/output operations
void fast_io()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
}

class LRUCache
{
private:
    // The node structure with pointers inside the list
    struct DLLNode
    {
        int key;
        int value;
        DLLNode* prev;
        DLLNode* next;

        DLLNode(int k, int v) : key(k), value(v), prev(nullptr), next(nullptr) {}
    };

    int maxCapacity = 0;                           // Maximum capacity of the list
    std::unordered_map<int, DLLNode*> cacheMap;    // Maps every node of the DLLNode to a key
    DLLNode* head;                                 // Dummy node that points to the head of the list to most recently used item
    DLLNode* tail;                                 // Dummy node that points to the tail of the list to least recently used item

    // Helper: Remove a node from anywhere in the list
    void removeNode(DLLNode* node)
    {
        DLLNode* n = node->next;
        DLLNode* p = node->prev;
        p->next = n;
        n->prev = p;
    }

    // Helper: Add a node to front right after the dummy head
    void addToFront(DLLNode* node)
    {
        DLLNode* f = head->next;
        node->next = f;
        f->prev = node;
        head->next = node;
        node->prev = head;
    }


public:
    LRUCache(int capacity) : maxCapacity(capacity)
    {
        head = new DLLNode(-1, -1);
        tail = new DLLNode(-1, -1);
        head->next = tail;
        tail->prev = head;
    }

    int get(int key)
    {
        // Handle cache miss
        if (cacheMap.find(key) == cacheMap.end()) return -1;

        // Handle cache hit
        // Get the node remove node from the list and add it to front of the list
        // Adding it to front of the list to use it and follow the LRU policy
        DLLNode* node = cacheMap[key];
        removeNode(node);
        addToFront(node);
        return node->value;
    }

    void put(int key, int value)
    {
        // Case 1: Update existing node and bring to front
        if (cacheMap.find(key) != cacheMap.end())
        {
            DLLNode* node = cacheMap[key];
            node->value = value;
            removeNode(node);
            addToFront(node);
            return;
        }

        // Case 2: Handle cache miss and evict the tail element (least recently used)
        if (cacheMap.find(key) == cacheMap.end() && cacheMap.size() >= maxCapacity)
        {
            DLLNode* lruNode = tail->prev;
            cacheMap.erase(lruNode->key);
            removeNode(tail->prev);
            delete lruNode;
        }
        
        // Finally add the new node to front
        DLLNode* newNode = new DLLNode(key, value);
        addToFront(newNode);
        cacheMap[newNode->key] = newNode;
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