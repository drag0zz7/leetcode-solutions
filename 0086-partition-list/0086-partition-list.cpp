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
    ListNode* partition(ListNode* head, int x) {
        ListNode dummy1(0);
        ListNode dummy2(0);
        ListNode* slow = &dummy1;
        ListNode* fast = &dummy2;
        while (head != nullptr){
            if (head->val < x){
                slow->next = head;
                slow = slow->next;
            }
            else{
                fast->next = head;
                fast = fast->next;
            }
            head = head->next;
        }
        fast->next = nullptr;
        slow->next = dummy2.next;
        return dummy1.next;      
    }
};