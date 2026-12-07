# Odd Even Linked List

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given the `head` of a singly linked list, group all the nodes with odd indices together followed by the nodes with even indices, and return  *the reordered list*.

The  **first**  node is considered  **odd**, and the  **second**  node is  **even**, and so on.

Note that the relative order inside both the even and odd groups should remain as it was in the input.

You must solve the problem in `O(1)` extra space complexity and `O(n)` time complexity.

 

 **Example 1:** 

```
Input: head = [1,2,3,4,5]
Output: [1,3,5,2,4]

```

 **Example 2:** 

```
Input: head = [2,1,3,5,6,4,7]
Output: [2,3,6,7,1,5,4]

```

 

 **Constraints:** 

- The number of nodes in the linked list is in the range [0, 104].
- -106 <= Node.val <= 106

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 15.9 MB (beats 6.09%)  
**Submitted:** 2026-12-07T05:58:51.592Z  

```cpp
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    bool isEven(int val) { return val % 2 == 0; }

    ListNode* oddEvenList(ListNode* head) {

        if (!head || !head->next)
            return head;
        
        // if()


        ListNode* curr = head;

        ListNode *oddHead, *evenHead, *oddTail, *evenTail;
        evenHead = NULL;
        oddHead = NULL;
        int index = 1;
        // evenTail = evenHead;
        // oddTail = oddHead;

        while (curr) {

            // ListNode* nextNode = curr->next;
            // curr->next = NULL;

            if (isEven(index)) {
                if (!evenHead) {
                    evenHead = new ListNode(curr->val);
                    evenTail = evenHead;
                } else {
                    evenTail->next = new ListNode(curr->val);
                    evenTail = evenTail->next;
                }
            } else {

                if (!oddHead) {
                    oddHead = new ListNode(curr->val);
                    oddTail = oddHead;
                } else {
                    oddTail->next = new ListNode(curr->val);
                    oddTail = oddTail->next;
                }
            }
            curr = curr->next;
            index++;
        }

        if (oddTail) {
            oddTail->next = evenHead;
        } else {
            return evenHead;
        }

        return oddHead;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/odd-even-linked-list/)