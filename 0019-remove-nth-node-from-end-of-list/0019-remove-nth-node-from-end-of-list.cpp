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
        int nu=0;
        ListNode* temp=head;
        while(temp!=NULL){
            nu++;
            temp=temp->next;
        }
        int pos=nu-n;
        ListNode* temp1=head;
        if(pos==0){
            ListNode* del=head;
            head=head->next;
            delete del;
            return head;
        }
        while(pos>1){
            temp1=temp1->next;
            pos--;
        }
        ListNode* del=temp1->next;
        temp1->next=del->next;
        delete del;
        return head;
    }
};