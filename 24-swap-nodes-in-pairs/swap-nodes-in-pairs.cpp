
class Solution {
public:
    void swapPairsHelper(ListNode* prev, ListNode* curr) {
        if(curr == nullptr || curr->next == nullptr) {
            return;
        }
        ListNode* f = curr;
        ListNode* s = curr->next;

        f->next = s->next;
        s->next = f;
        prev->next = s;

        swapPairsHelper(f, f->next);

    }
    ListNode* swapPairs(ListNode* head) {
        ListNode* dummy = new ListNode(-1);
        dummy->next = head;

        ListNode* p = dummy;
        
        swapPairsHelper(p, head);
        return dummy->next;
    }
};