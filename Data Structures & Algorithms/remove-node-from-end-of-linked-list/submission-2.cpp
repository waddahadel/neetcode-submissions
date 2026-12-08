class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode dummy(0, head); 
        ListNode* l = &dummy;
        ListNode* r = head;   

        while (n-- > 0) {
            r = r->next;
        }

        while (r != nullptr) {
            l = l->next;
            r = r->next;
        }

        ListNode* toDelete = l->next;
        l->next = l->next->next;
        delete toDelete;

        return dummy.next;
    }
};