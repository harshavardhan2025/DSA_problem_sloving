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
        if(head==NULL || head->next==NULL){
            return head;
        }
        int count=0;
        ListNode* s = head;
        while(s!=NULL){
            s=s->next;
            count++;
        }

        int n = k%count;
        if(n==0){
            return head;
        }
        int trv = count-n-1;
        s=head;
        for(int i=0;i<trv;i++){
           s=s->next;
        }
        ListNode* h = s->next;
        ListNode* temp=s->next; 
        while(temp->next!=NULL){
            temp=temp->next;
        }
        
        temp->next=head;
        s->next=NULL;
        return h;

    }
};