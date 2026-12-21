// 445. Add Two Numbers II
// 
// You are given two non-empty linked lists representing 
// two non-negative integers. The most significant digit 
// comes first and each of their nodes contains a single 
// digit. Add the two numbers and return the sum as a linked list.
// 
// You may assume the two numbers do not contain any leading 
// zero, except the number 0 itself.
// 
// 
// Example 1:
// 
// 
// Input: l1 = [7,2,4,3], l2 = [5,6,4]
// Output: [7,8,0,7]
// 
// Example 2:
// 
// Input: l1 = [2,4,3], l2 = [5,6,4]
// Output: [8,0,7]
// 
// Example 3:
// 
// Input: l1 = [0], l2 = [0]
// Output: [0]
//  
// 
// Constraints:
// 
// The number of nodes in each linked list is in the range [1, 100].
// 0 <= Node.val <= 9
// It is guaranteed that the list represents a number that 
// does not have leading zeros.
//  
// 
// Follow up: Could you solve it without reversing the input lists?

#include <stdlib.h>     // malloc

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2){
    int len1;
    int len2;
    int carry;
    int val;
    struct ListNode* p;
    struct ListNode* head;
    struct ListNode* node;
    struct ListNode* prev;
    struct ListNode* next;

    len1 = 0;
    p = l1;
    while (p != NULL){
        len1++;
        p = p->next;
    }

    len2 = 0;
    p = l2;
    while (p != NULL){
        len2++;
        p = p->next;
    }

    head = NULL;
    while (len1 > 0 || len2 > 0){
        val = 0;
        if (len1 >= len2){
            val += l1->val;
            l1 = l1->next;
            len1--;
        }
        if (len2 > len1){
            val += l2->val;
            l2 = l2->next;
            len2--;
        }

        node = (struct ListNode*)malloc(sizeof(struct ListNode));
        node->val = val;
        node->next = head;
        head = node;
    }

    carry = 0;
    prev = NULL;
    p = head;
    while (p != NULL){
        val = p->val + carry;
        p->val = val %10;
        carry = val / 10;

        next = p->next;
        p->next = prev;
        prev = p;
        p = next;
    }

    if (carry > 0){
        node = (struct ListNode*)malloc(sizeof(struct ListNode));
        node->val = carry;
        node->next = prev;
        prev = node;
    }
    return prev;
}

// or

#include <stdlib.h>     // malloc

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

struct ListNode* addTwoNumbers(struct ListNode* l1, struct ListNode* l2){
    int s1[100];
    int s2[100];
    int top1;
    int top2;
    int carry;
    int sum;
    struct ListNode* head;
    struct ListNode* node;

    top1 = 0;
    top2 = 0;

    while (l1 != NULL){
        s1[top1++] = l1->val;
        l1 = l1->next;
    }

    while (l2 != NULL){
        s2[top2++] = l2->val;
        l2 = l2->next;
    }

    carry = 0;
    head = NULL;

    while (top1 > 0 || top2 > 0 || carry > 0){
        sum = carry;
        if (top1 > 0) sum += s1[--top1];
        if (top2 > 0) sum += s2[--top2];

        carry = sum / 10;

        node = (struct ListNode*)malloc(sizeof(struct ListNode));
        node->val = sum % 10;
        node->next = head;
        head = node;
    }
    return head;
}

// Tasks are the property of LeetCode (https://leetcode.com/) 
// and users of this resource.
// 
// All solution code in this repository 
// is the personal property of Vladimir Rukavishnikov
// (vladimirrukavishnikovmail@gmail.com).