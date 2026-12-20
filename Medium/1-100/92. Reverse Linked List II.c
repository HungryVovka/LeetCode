// 92. Reverse Linked List II
// 
// Given the head of a singly linked list and two integers left 
// and right where left <= right, reverse the nodes of the list 
// from position left to position right, and return the reversed list.
// 
// 
// Example 1:
// 
// 
// Input: head = [1,2,3,4,5], left = 2, right = 4
// Output: [1,4,3,2,5]
// 
// Example 2:
// 
// Input: head = [5], left = 1, right = 1
// Output: [5]
//  
// 
// Constraints:
// 
// The number of nodes in the list is n.
// 1 <= n <= 500
// -500 <= Node.val <= 500
// 1 <= left <= right <= n
//  
// 
// Follow up: Could you do it in one pass?

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

struct ListNode* reverseBetween(struct ListNode* head, int left, int right){
    struct ListNode dummy;
    struct ListNode* prev;
    struct ListNode* curr;
    struct ListNode* temp;
    int i;

    if (head == 0 || left == right) return head;

    dummy.next = head;
    prev = &dummy;

    for (i = 1; i < left; i++) prev = prev->next;

    curr = prev->next;

    for (i = 0; i < right - left; i++){
        temp = curr->next;
        curr->next = temp->next;
        temp->next = prev->next;
        prev->next = temp;
    }
    return dummy.next;
}

// Tasks are the property of LeetCode (https://leetcode.com/) 
// and users of this resource.
// 
// All solution code in this repository 
// is the personal property of Vladimir Rukavishnikov
// (vladimirrukavishnikovmail@gmail.com).