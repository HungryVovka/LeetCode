// 25. Reverse Nodes in k-Group
//
// Given the head of a linked list, reverse the nodes of 
// the list k at a time, and return the modified list.
// 
// k is a positive integer and is less than or equal to 
// the length of the linked list. If the number of nodes 
// is not a multiple of k then left-out nodes, in the end, 
// should remain as it is.
// 
// You may not alter the values in the list's nodes, only 
// nodes themselves may be changed.
// 
// 
// Example 1:
// 
// Input: head = [1,2,3,4,5], k = 2
// Output: [2,1,4,3,5]
//
// Example 2:
// 
// Input: head = [1,2,3,4,5], k = 3
// Output: [3,2,1,4,5]
//  
// 
// Constraints:
// 
// The number of nodes in the list is n.
// 1 <= k <= n <= 5000
// 0 <= Node.val <= 1000
//  
// 
// Follow-up: Can you solve the problem in O(1) extra memory space?

#include <stddef.h>     // NULL

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

static struct ListNode* getKthNode(struct ListNode *current, int k){
    while (current != NULL && k > 0){
        current = current->next;
        k--;
    }
    return current;
}

struct ListNode* reverseKGroup(struct ListNode* head, int k){
    struct ListNode dummy;
    struct ListNode *groupPrev;
    struct ListNode *groupNext;
    struct ListNode *kthNode;
    struct ListNode *prevNode;
    struct ListNode *currNode;
    struct ListNode *nextTemp;

    if (head == NULL || head->next == NULL || k <= 1) return head;

    dummy.val = 0;
    dummy.next = head;
    groupPrev = &dummy;

    while (1){
        kthNode = getKthNode(groupPrev, k);
        if (kthNode == NULL) break;
        groupNext = kthNode->next;
        prevNode = groupNext;
        currNode = groupPrev->next;

        while (currNode != groupNext){
            nextTemp = currNode->next;
            currNode->next = prevNode;
            prevNode = currNode;
            currNode = nextTemp;
        }
        nextTemp = groupPrev->next;
        groupPrev->next = kthNode;
        groupPrev = nextTemp;
    }
    return dummy.next;
}

// Tasks are the property of LeetCode (https://leetcode.com/) 
// and users of this resource.
// 
// All solution code in this repository 
// is the personal property of Vladimir Rukavishnikov
// (vladimirrukavishnikovmail@gmail.com).