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
    ListNode* rev(ListNode* root) {
        ListNode* prev = nullptr;
        ListNode* cur = root;

        while (cur) {
            ListNode* next = cur->next;
            cur->next = prev;
            prev = cur;
            cur = next;
        }

        return prev;
    }

    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* h1 = l1;
        ListNode* h2 = l2;

        int carry = 0;

        ListNode* head = new ListNode();
        ListNode* cur = head;

        while (h1 && h2) {
            int sum = carry + h1->val + h2->val;

            int val = sum % 10;
            carry = sum / 10;

            cur->next = new ListNode(val);
            cur = cur->next;

            h1 = h1->next;
            h2 = h2->next;
        }

        while (h1) {
            int sum = carry + h1->val;

            int val = sum % 10;
            carry = sum / 10;

            cur->next = new ListNode(val);
            cur = cur->next;

            h1 = h1->next;
        }

        while (h2) {
            int sum = carry + h2->val;

            int val = sum % 10;
            carry = sum / 10;

            cur->next = new ListNode(val);
            cur = cur->next;

            h2 = h2->next;
        }

        if (carry) {
            cur->next = new ListNode(carry);
        }

        return (head->next);
    }
};