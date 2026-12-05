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
        ListNode* s = new ListNode(0);
        ListNode* p = s;
        while(head!=NULL){
            if(head->next!=NULL && head->val==head->next->val){
                ListNode* prev = head;
                while(head!=NULL && prev->val==head->val){
                    head=head->next;
                }
                
            }
            else{

                s->next= head;
                s=s->next;
                head = head->next;
            }
        }
        // if(s->next!=NULL){
        //     s->next=NULL;
        // }
        s->next=NULL;
        return p->next;

    }
};