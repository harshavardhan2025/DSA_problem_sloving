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
    ListNode* removeNthFromEnd(ListNode* head, int n) {

        if(head==NULL)
        {
            return NULL;
        }
        
        int count=0;
        ListNode* m = head;
        while(m!=NULL){
            count++;
            m=m->next;
        }

        if(count==n){
            return head->next;
        }

        ListNode* n1=head;
        int pos = count-n;
        for(int i=1;i<pos;i++){
            n1 = n1->next;
        }
        n1->next=n1->next->next;

        return head;
    }
};