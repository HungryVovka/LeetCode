// 99. Recover Binary Search Tree
// 
// You are given the root of a binary search tree (BST), 
// where the values of exactly two nodes of the tree were 
// swapped by mistake. Recover the tree without changing its structure.
// 
// 
// Example 1:
// 
// 
// Input: root = [1,3,null,null,2]
// Output: [3,1,null,null,2]
// Explanation: 3 cannot be a left child of 1 because 3 > 1. 
// Swapping 1 and 3 makes the BST valid.
// 
// Example 2:
// 
// 
// Input: root = [3,1,4,null,null,2]
// Output: [2,1,4,null,null,3]
// Explanation: 2 cannot be in the right subtree of 3 because 2 < 3. 
// Swapping 2 and 3 makes the BST valid.
//  
// 
// Constraints:
// 
// The number of nodes in the tree is in the range [2, 1000].
// -2^31 <= Node.val <= 2^31 - 1
// 
// Follow up: A solution using O(n) space is pretty straight-forward. 
// Could you devise a constant O(1) space solution?

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

void recoverTree(struct TreeNode* root) {
    struct TreeNode* curr;
    struct TreeNode* prev;
    struct TreeNode* first;
    struct TreeNode* second;
    struct TreeNode* pred;
    int temp;

    curr = root;
    prev = NULL;
    first = NULL;
    second = NULL;

    while (curr != NULL){
        if (curr->left == NULL){
            if (prev != NULL && prev->val > curr->val){
                if (first == NULL) first = prev;
                second = curr;
            }
            prev = curr;
            curr = curr->right;
        } else {
            pred = curr->left;
            while (pred->right != NULL && pred->right != curr) pred = pred->right;

            if (pred->right == NULL){
                pred->right = curr;
                curr = curr->left;
            } else {
                pred->right = NULL;
                if (prev != NULL && prev->val > curr->val){
                    if (first == NULL) first = prev;
                    second = curr;
                }
                prev = curr;
                curr = curr->right;
            }
        }
    }
    if (first != NULL && second != NULL){
        temp = first->val;
        first->val = second->val;
        second->val = temp;
    }
}

// Tasks are the property of LeetCode (https://leetcode.com/) 
// and users of this resource.
// 
// All solution code in this repository 
// is the personal property of Vladimir Rukavishnikov
// (vladimirrukavishnikovmail@gmail.com).