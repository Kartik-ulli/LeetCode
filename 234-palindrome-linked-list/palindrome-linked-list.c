/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
// bool isPalindrome(struct ListNode* head) {        brute force  solution
//     if(head==NULL){
//         return false;
//     }
//     if(head->next==NULL){
//         return true;
//     }
    
//     while(1){
//         struct ListNode *prev=head;
//         struct ListNode *temp=head->next;
        
//         while(temp->next!=NULL){
//             temp=temp->next;
//             prev=prev->next;
//         }
//         if(head->val!=temp->val){
//             return false;
//         }
//         if(head->next==temp){
//             return true;
//         }
//         prev->next=NULL;
//         head=head->next;
//         if(head==prev){
//             return true;
//         }
//     }
// }
struct ListNode* reverse(struct ListNode* head){
    struct ListNode *next=NULL;
    struct ListNode *cur=head;
    struct ListNode *prev=NULL;
    
    while(cur!=NULL){
        next=cur->next;
        cur->next=prev;
        prev=cur;
        cur=next;
    }
    return prev;
    
}
bool isPalindrome(struct ListNode* head) {
    struct ListNode *slow=head;
    struct ListNode *fast=head;
    if(fast->next==NULL){
        return true;
    }else if(fast->next->next==NULL){
        if(fast->val!=fast->next->val){
            return false;
        }else{
            return true;
        }
    }
    while(fast!=NULL && fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
    }
    slow=reverse(slow);
    while(slow!=NULL){
        if(head->val!=slow->val){
            return false;
        }
        head=head->next;
        slow=slow->next;
    }
    return true;
}