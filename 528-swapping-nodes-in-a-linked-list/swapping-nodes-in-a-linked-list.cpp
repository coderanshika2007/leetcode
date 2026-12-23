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
    ListNode* swapNodes(ListNode* head, int k) {
        ListNode*temp = head;
        int count = 0;
        while(temp!=nullptr){
            count++;
            temp = temp->next;
        }
        int start = k;
        int last = count-k+1;
        ListNode*forward = head;
        int pos = 1;
        while(pos != start){
            forward = forward->next;
            pos++;
        }
        pos = 1;
        ListNode*backward = head;
        while(pos != last){
            backward = backward->next;
            pos++;
        }
        swap(forward->val , backward->val);
        return head;
    }
};