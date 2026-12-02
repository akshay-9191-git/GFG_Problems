## 01. Ceil in BST

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/implementing-ceil-in-bst/1?utm=codolio)

### Problem Description

**Task:** Given a root binary search tree and an integer x , find the Ceil of x in the tree.Ceil(x) is a number that is either equal to x or is immediately greater than x. If Ceil could not be found, return -1.Examples:Input: root = [5, 1, 7, N, 2, N, N, N, 3], x = 3

#### Examples

##### Example 1

- **Output:**
```text
3
```
- **Explanation:** We find 7 in BST, so ceil of 6 is 7.

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(log n)
- **Expected Auxiliary Space Complexity:** O(1)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-02 22:58:44
- **Status:** Correct
- **Marks:** 2

```cpp
/*
Definition for Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    int findCeil(Node* root, int x) {
        // code here
        if(root == NULL ) return -1;
        int ans = INT_MAX;
        if(root->data >= x){
            ans = root->data;
            int left = findCeil(root->left , x);
            
            if(left != -1)
                ans = min(ans , left);
                
            }else{
                ans = findCeil(root->right , x);
            }
        return ans == INT_MAX ? -1: ans;
        
    }
};
```

*Generated on: 12/2/2026, 10:58:52 PM*