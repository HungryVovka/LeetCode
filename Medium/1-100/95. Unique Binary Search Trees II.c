// 95. Unique Binary Search Trees II
// 
// Given an integer n, return all the structurally unique 
// BST's (binary search trees), which has exactly n nodes 
// of unique values from 1 to n. Return the answer in any order.
//  
// 
// Example 1:
// 
// 
// Input: n = 3
// Output: [[1,null,2,null,3],[1,null,3,2],[2,1,3],
// [3,1,null,null,2],[3,2,null,1]]
// 
// Example 2:
// 
// Input: n = 1
// Output: [[1]]
//  
// 
// Constraints:
// 
// 1 <= n <= 8

#include <stdlib.h>     // malloc, realloc, free

/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

static struct TreeNode* createNode(int val, struct TreeNode* left, struct TreeNode* right){
    struct TreeNode* node;

    node = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    node->val = val;
    node->left = left;
    node->right = right;
    return node;
}

static struct TreeNode** buildTrees(int start, int end, int* returnSize){
    struct TreeNode** result;
    struct TreeNode** leftTrees;
    struct TreeNode** rightTrees;
    int leftSize;
    int rightSize;
    int total;
    int i;
    int l;
    int r;

    if (start > end){
        result = (struct TreeNode**)malloc(sizeof(struct TreeNode*));
        result[0] = NULL;
        *returnSize = 1;
        return result;
    }

    result = NULL;
    total = 0;

    for (i = start; i <= end; i++){
        leftTrees = buildTrees(start, i - 1, &leftSize);
        rightTrees = buildTrees(i + 1, end, &rightSize);

        result = (struct TreeNode**)realloc(
            result,
            (size_t)(total + leftSize * rightSize) * sizeof(struct TreeNode*)
        );

        for (l = 0; l < leftSize; l++){
            for (r = 0; r < rightSize; r++){
                result[total++] = createNode(i, leftTrees[l], rightTrees[r]);
            }
        }
        free(leftTrees);
        free(rightTrees);
    }
    *returnSize = total;
    return result;
}

struct TreeNode** generateTrees(int n, int* returnSize){
    if (n == 0){
        *returnSize = 0;
        return NULL;
    }
    return buildTrees(1, n, returnSize);
}

// Tasks are the property of LeetCode (https://leetcode.com/) 
// and users of this resource.
// 
// All solution code in this repository 
// is the personal property of Vladimir Rukavishnikov
// (vladimirrukavishnikovmail@gmail.com).