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
    ListNode* deleteMiddle(ListNode* head) {
        if(head == nullptr){
            return nullptr;
        }
        if(head->next == nullptr){
            head = head->next;
            return head;
        }
        if(head->next->next == nullptr){
            head->next = head->next->next;
            return head;
        }
        ListNode*slow = head->next;
        ListNode*fast = head->next->next;
        ListNode*prev = head;

        while(fast!=nullptr && fast->next!=nullptr){
            prev = prev->next;
            slow = slow->next;
            fast = fast->next->next;
        }
        prev->next = slow->next;
        return head;
    }
};