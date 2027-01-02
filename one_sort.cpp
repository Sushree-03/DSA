/*
Definition of singly linked list:
class ListNode{
  public:
    int data;
    ListNode *next;
    ListNode() : data(0), next(nullptr) {}
    ListNode(int x) : data(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : data(x), next(next) {}
};
*/

class Solution {
    public:
    ListNode * merge(ListNode * l1, ListNode * l2){
    ListNode * head=NULL;
    if(l1->data<=l2->data){
        head=l1;
        l1=l1->next;
    }else{
        head=l2;
        l2=l2->next;
    }ListNode * curr=head;
    while(l1 && l2){
     if(l1->data<=l2->data){
       curr->next=l1;
        l1=l1->next;
    }else{
         curr->next=l2;
        l2=l2->next;
    } curr=curr->next;
    }curr->next=(l1)?l1:l2;
    return head;
}
        ListNode* sortList(ListNode* &head) {
            //your code goes here
         if(head==NULL || head->next==NULL) return head;
        ListNode * slow=head;
        ListNode * fast=head;
        while(fast->next!=NULL && fast->next->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
        }ListNode * mid=slow->next;
        slow->next=NULL;
        ListNode * left=sortList(head);
        ListNode * right= sortList(mid);
        return merge(left,right);
        }
};