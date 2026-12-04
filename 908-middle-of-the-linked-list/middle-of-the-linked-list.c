/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* middleNode(struct ListNode* head) {
    struct ListNode *slow,*fast;
    struct ListNode *temp=head;
    int count=0;
    slow=fast=head;
    while( fast->next!=NULL && fast->next->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
    }
    while(temp!=NULL){
        count++;
        temp=temp->next;
    }
    if (count%2==0){
        return slow->next;
    }else{
        return slow;
    }
    
}