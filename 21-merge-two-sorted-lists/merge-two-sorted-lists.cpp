class Solution {
public:
    void mergeTwoListsHelper(ListNode* list1, ListNode* list2, ListNode* curr) {
        if(list1 == nullptr) {
            curr->next = list2;
            return;
        }
        if(list2 == nullptr) {
            curr->next = list1;
            return;
        }

        if(list1->val < list2->val) {
            curr->next = list1;
            mergeTwoListsHelper(list1->next, list2, curr->next);

        } else {
            curr->next = list2;
            mergeTwoListsHelper(list1, list2->next, curr->next);
        }
    }
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* dummy = new ListNode(0);
        ListNode* curr = dummy;

        mergeTwoListsHelper(list1, list2, curr);

        return dummy->next;
    }
};