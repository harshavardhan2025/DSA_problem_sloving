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
    int pairSum(ListNode* head) {
        if(head->next->next==NULL){
            return head->val + head->next->val;
        }

        ListNode* fast = head->next;
        ListNode* slow = head;
        stack<int> s;
        while(fast!=NULL && fast->next!=NULL){
            s.push(slow->val);
            slow = slow->next;
            fast = fast->next->next;
        }
        s.push(slow->val);
        slow = slow->next;
        int max1 = 0;
        while(slow!=NULL){
            int a = s.top();
            s.pop();
             max1 = max(max1,slow->val+a);
             slow = slow->next;
        }
        return max1;
    }
};