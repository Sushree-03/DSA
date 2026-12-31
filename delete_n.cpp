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
        ListNode*temp=head;
        int count=0;
        while(temp!=NULL){
            count++;
            temp=temp->next;
        }if(count ==n){
            return head=head->next;
        }else{
            ListNode*curr=head;
            
            for(int i=1;i<count-n;i++){
                curr=curr->next;
                
            } ListNode* todel=curr->next;
            curr->next=todel->next;
            delete todel;
        }  return head;
    } 
};