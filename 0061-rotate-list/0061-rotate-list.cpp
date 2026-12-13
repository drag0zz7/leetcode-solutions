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
    ListNode* rotateRight(ListNode* head, int k) {
        if (head == nullptr || k == 0) return head;
        ListNode* last = head;
        ListNode* head1 = head;
        int count = 1;
        while (head->next != nullptr){
            head = head->next;
            ++count;
        }
        int sdvig = k % count;
        if (count == sdvig || sdvig == 0) return head1;
        for(int i = 1; i < count - sdvig; ++i){
            last = last->next;
        }
        ListNode* start = last;
        if (start->next != nullptr){
            start = start->next;
            last->next = nullptr;
            head->next = head1;
        }
        else{
            start->next = head1;
            start = start->next;
            start = start->next;
            head = head->next;
            head->next = nullptr;
        }
        return start;
    }
};