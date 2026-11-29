/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
 struct ListNode * swap(struct ListNode * head,struct ListNode * node1,struct ListNode * node2){
    if(head==node1){
        node1->next=node2->next;
        node2->next=node1;
        head=node2;
    }else{
        struct ListNode * temp=head;
        while(temp->next!=node1){
            temp=temp->next;
        }
        temp->next=node2;
        node1->next=node2->next;
        node2->next=node1;

    }
    return head;
 }
struct ListNode* swapPairs(struct ListNode* head) {
   struct ListNode *temp=head;
   while(temp!=NULL && temp->next!=NULL){
    head=swap(head,temp,temp->next);
    temp=temp->next;
   }
   return head;
}