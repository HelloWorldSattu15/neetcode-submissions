
class Solution {
public:
    ListNode* rev(ListNode* head) {
        ListNode* curr = head;
        ListNode* prev = NULL;

        while(curr) {
            ListNode* t = curr->next;
            curr->next = prev;
            prev = curr;
            curr = t;
        }
        return prev;
    }

    void reorderList(ListNode* head) {
        if(!head || !head->next) return;

        ListNode* slow = head;
        ListNode* fast = head;

        while(fast->next && fast->next->next) {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* h1 = head;
        ListNode* h2 = rev(slow->next);

        slow->next = NULL;

        ListNode* temp1;
        ListNode* temp2;

        while(h2) {
            temp1 = h1->next;
            temp2 = h2->next;

            h1->next = h2;
            h2->next = temp1;

            h1 = temp1;
            h2 = temp2;
        }
    }
};
