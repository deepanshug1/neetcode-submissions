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
    void reorderList(ListNode* head) {
        if (!head || !head->next) return;
        ListNode* revhead=head;
        ListNode* fast=head;
        ListNode* prev;

//finding center
        while(fast&&fast->next){
            prev=revhead;
            revhead=revhead->next;
            fast=fast->next->next;
        }

        ListNode* nex;
        prev->next=nullptr;
        prev = nullptr;
//reversing
        while(revhead){
            nex=revhead->next;
            revhead->next=prev;
            prev=revhead;
            revhead=nex;
        }

//joining alternate
        fast=head;
        ListNode* temp;
        while(fast&&prev){
            nex=fast->next;
            temp=prev->next;
            fast->next=prev;
            if (nex == nullptr) break; // prevent losing last node
            prev->next=nex;
            fast=nex;
            prev=temp;
        }

    }
};
