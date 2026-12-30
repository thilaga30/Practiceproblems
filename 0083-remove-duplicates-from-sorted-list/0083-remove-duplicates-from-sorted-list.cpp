class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {

        ListNode* curr = head;

        while (curr != NULL && curr->next != NULL) {

            if (curr->val == curr->next->val) {
                curr->next = curr->next->next;   // Remove duplicate
            } else {
                curr = curr->next;               // Move to next node
            }
        }

        return head;
    }
};