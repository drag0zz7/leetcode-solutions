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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode dummy(0, head);
        ListNode* slow = &dummy;
        ListNode* fast = head;
        int count;
        while (fast != nullptr){
            count = 1;
            while (fast->next != nullptr && fast->val == fast->next->val){
                fast = fast->next;
                ++count;
            }
            if (count == 1){ 
                slow->next = fast;
                slow = slow->next;
            }
            else{
                slow->next = fast->next;
            }
            fast = fast->next;
        }
        return dummy.next;
    }
};