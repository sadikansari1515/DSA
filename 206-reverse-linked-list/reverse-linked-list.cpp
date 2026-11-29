
class Solution {
public:
    // recursive solution
    // T: O(n) S: O(n)
    ListNode* reverseListHelper(ListNode* prev, ListNode* curr) {
        if(curr == nullptr) {
            return prev;
        }

        ListNode* next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;

        return reverseListHelper(prev, curr);
    }
    ListNode* reverseList(ListNode* head) {

        return reverseListHelper(nullptr, head);
    }
};