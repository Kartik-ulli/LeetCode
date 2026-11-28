/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* removeNthFromEnd(struct ListNode* head, int n) {
    int len=0;
    struct ListNode *temp=head;
    if( temp->next==NULL && n==1){
        temp=NULL;
        return temp;
    }
    while(temp!=NULL){
        len++;
        temp=temp->next;
    }
    int pos=len-n+1;
    temp=head;
    if(len==n){
        head=head->next;
        return head;
    }
    
    for(int i=1;i<pos-1;i++){
        temp=temp->next;
    }
    struct ListNode * del=temp->next;
    temp->next=del->next;
    free(del);
    return head;

}