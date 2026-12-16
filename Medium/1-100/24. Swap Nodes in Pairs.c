// 24. Swap Nodes in Pairs
//
// Given a linked list, swap every two adjacent nodes 
// and return its head. You must solve the problem without 
// modifying the values in the list's nodes (i.e., only nodes 
// themselves may be changed.)
// 
// Example 1:
// 
// Input: head = [1,2,3,4]
// 
// Output: [2,1,4,3]
// 
// Example 2:
// 
// Input: head = []
// 
// Output: []
// 
// Example 3:
// 
// Input: head = [1]
// 
// Output: [1]
// 
// Example 4:
// 
// Input: head = [1,2,3]
// 
// Output: [2,1,3]
// 
// 
// Constraints:
// 
// The number of nodes in the list is in the range [0, 100].
// 0 <= Node.val <= 100

#include <stddef.h>     // NULL

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* swapPairs(struct ListNode* head){
    struct ListNode dummy;
    struct ListNode *prevNode;
    struct ListNode *firstNode;
    struct ListNode *secondNode;

    if (head == NULL || head->next == NULL) return head;

    dummy.val = 0;
    dummy.next = head;
    prevNode = &dummy;

    while (prevNode->next != NULL && prevNode->next->next != NULL){
        firstNode = prevNode->next;
        secondNode = firstNode->next;

        firstNode->next = secondNode->next;
        secondNode->next = firstNode;
        prevNode->next = secondNode;

        prevNode = firstNode;
    }
    return dummy.next;
}

// Tasks are the property of LeetCode (https://leetcode.com/) 
// and users of this resource.
// 
// All solution code in this repository 
// is the personal property of Vladimir Rukavishnikov
// (vladimirrukavishnikovmail@gmail.com).