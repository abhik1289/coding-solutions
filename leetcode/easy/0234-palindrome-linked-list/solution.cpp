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
    ListNode* reverseList(ListNode* head) {

        if (!head || !head->next)
            return head;

        ListNode* curr = head;
        ListNode* prev = NULL;

        while (curr) {
            ListNode* f1 = curr->next;
            curr->next = prev;
            prev = curr;
            curr = f1;
        }

        return prev;
    }
    bool isPalindrome(ListNode* head) {
        ListNode* r1 = reverseList(head);

        ListNode* curr = head;
        while (curr && r1) {

            if (curr->val != r1->val)
                return false;

            curr = curr->next;
            r1 = r1->next;
        }
        return true;
    }
};