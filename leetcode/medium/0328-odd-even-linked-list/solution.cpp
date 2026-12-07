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