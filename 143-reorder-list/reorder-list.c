/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
bool elglible(struct ListNode * node){
    return node==NULL || node->next==NULL || node->next->next==NULL;
}
void reorderList(struct ListNode* head) {
    struct ListNode *node1=head;
    struct ListNode *node2=head->next;
    struct ListNode *temp=head;
    if(!elglible(node1)){
    while(1){
        while(node2->next!=NULL){
            node2=node2->next;
            temp=temp->next;
        }
        node2->next=node1->next;
        node1->next=node2;
        temp->next=NULL;
        node1=node1->next->next;
        temp=node2;
        node2=node1;
        if(elglible(node1)){
        break;
    }
    }
    }
}