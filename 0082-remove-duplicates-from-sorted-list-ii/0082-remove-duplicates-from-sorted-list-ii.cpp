class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {

        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        ListNode* temp = dummy;

        while(temp->next != NULL && 
              temp->next->next != NULL) {

            if(temp->next->val == temp->next->next->val) {

                int val = temp->next->val;

                while(temp->next != NULL && 
                      temp->next->val == val) {

                    temp->next = temp->next->next;
                }
            }
            else {
                temp = temp->next;
            }
        }

        ListNode* ans = dummy->next;
        delete dummy;
        return ans;
    } 
};