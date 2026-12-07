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
        ListNode *curr=head;
        int c=0;
        while(curr!=nullptr){
            c++;
            curr=curr->next;
        }
        int pos=c-n;
        int p=0;
        if(pos==0){
            ListNode *temp=head;
            head=head->next;
            delete temp;
            return head;
        }
        curr=head;
        for(int i=0;i<pos-1;i++){
            curr=curr->next;
        }
        ListNode *temp=curr->next;
        curr->next=temp->next;
        delete temp;
        return head;

    }
};
