class Solution {
public:
ListNode* merge(ListNode* a, ListNode* b) {
ListNode* temp = new ListNode(0);
ListNode* curr = temp;
while(a!=NULL && b!=NULL){
if(a->val<=b->val){
curr->next = a;
a = a->next;
}
else{
curr->next = b;
b = b->next;
}
curr = curr->next;
}
if(a!=NULL){
curr->next = a;
}
if(b!=NULL){
curr->next = b;
}
return temp->next;
}
ListNode* sortList(ListNode* head) {
if(head==NULL || head->next==NULL){
return head;
}
ListNode* slow = head;
ListNode* fast = head->next;
while(fast!=NULL && fast->next!=NULL){
slow = slow->next;
fast = fast->next->next;
}
ListNode* mid = slow->next;
slow->next = NULL;
ListNode* left = sortList(head);
ListNode* right = sortList(mid);
return merge(left,right);
}
};