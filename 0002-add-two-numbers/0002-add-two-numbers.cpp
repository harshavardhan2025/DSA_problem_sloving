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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* start=NULL;
        ListNode* next=NULL;
        int carry=0;
        while(l1!=NULL || l2!=NULL || carry!=0){

            int data = carry;
            if(l1!=NULL){
                data += l1->val;
                l1=l1->next;
            }
            if(l2!=NULL){
                data += l2->val;
                l2=l2->next;
            }
            carry = data/10;
            data = data%10;
            ListNode* temp = new ListNode(data);
            if(start==NULL){
                start = temp;
                next=temp;
            }
            else{
                next->next=temp;
                next=next->next;
            }
        }

        return start;
    }
};