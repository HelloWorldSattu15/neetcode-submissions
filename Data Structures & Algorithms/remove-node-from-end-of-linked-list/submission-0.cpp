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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode*next = head;
        for(int i = 1; i < n; i++){
            next = next->next;
        }

        ListNode* curr = head;
        ListNode* pre = nullptr;
        while(next->next){
            pre = curr;
            curr = curr->next;
            next = next->next;
        }
        if(pre){
            pre->next = curr->next;
            return head;
        }
        else return head->next;
    }
};
