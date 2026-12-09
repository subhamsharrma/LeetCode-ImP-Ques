class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        ListNode* boat = nullptr;

        while (head != nullptr) {
            ListNode* temp = head->next;
            head->next = boat;
            boat = head;
            head = temp;
        }

        return boat;        
    }
};