/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
 struct ListNode * insert(struct ListNode * head,struct ListNode * node){
    if(head==NULL){
        return node;
    }
    struct ListNode* temp=head;
    while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=node;
        node->next=NULL;
        return head;
 }
struct ListNode* reverseList(struct ListNode* head) {
     struct ListNode* temp;
     struct ListNode* prev;
     struct ListNode * head2=NULL;
     while(head!=NULL){
         temp=head->next;
         prev=head;
         if(head->next==NULL){
            head2=insert(head2,head);
            break;
         }
        while(temp->next!=NULL){
            temp=temp->next;
            prev=prev->next;
        }
        head2=insert(head2,temp);
        prev->next=NULL;
     }
     return head2;
}