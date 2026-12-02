## 01. BST Insert

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/insert-a-node-in-a-bst/1?utm=codolio)

### Problem Description

**Task:** Given a root of Binary Search Tree (BST) and an integer key, insert a new node with value key into the BST. Return the root of the modified tree after the insertion.Note: If the key is already present in the BST, return the root.Examples :Input: root = [2, 1, 3], key = 4

#### Examples

##### Example 1

- **Output:**
```text
[2, 1, 3, N, N, N, 4]
```
- **Explanation:** After inserting the node 4, the new tree will be [2, 1, 3, N, N, N, 4].

##### Example 2

- **Input:**
```text
root = [2, 1, 3, N, N, N, 6], key = 4Output: [2, 1, 3, N, N, N, 6, 4]
```
- **Explanation:** After inserting the node 4, the new tree will be [2, 1, 3, N, N, N, 6, 4].

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(h)
- **Expected Auxiliary Space Complexity:** O(1)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-02 23:03:13
- **Status:** Correct
- **Marks:** 2

```cpp
/* Structure of a Binary Search Tree node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
}; */

class Solution {
  public:
    Node* insert(Node* root, int key) {
        // code  here
        if(root == NULL){
            root = new Node(key);
        }
        if(root->data > key){
            root->left = insert(root->left , key);
        }
        if(root->data < key){
           root->right =  insert(root->right , key);
        }
        return root;
    }
};
```

*Generated on: 12/2/2026, 11:03:21 PM*