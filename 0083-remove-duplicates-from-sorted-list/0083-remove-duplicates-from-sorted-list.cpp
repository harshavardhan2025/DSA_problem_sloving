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
        if(head==NULL || head->next==NULL){
            return head;
        }

        ListNode* h = head;
        ListNode* prev = NULL;
        while(h!=NULL){
            if(h->next!=NULL && h->val==h->next->val){
                prev = h;
                while(h!=NULL && prev->val == h->val){
                    h=h->next;
                }
                prev->next=h;
               
            }else{
                h=h->next;
            }
        }
        
        
      
        
        
        return head;
    }
};