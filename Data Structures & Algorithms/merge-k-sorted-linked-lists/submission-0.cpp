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

    struct compare{
        bool operator()(ListNode* a, ListNode* b){
            return a->val>b->val;
        }
    };

    ListNode* mergeKLists(vector<ListNode*>& lists) {
        
        priority_queue<ListNode*, vector<ListNode*>, compare> pq;

        for(auto list: lists){
            pq.push(list);
        }

        ListNode dummy;
        ListNode* temp =&dummy;

        while(!pq.empty()){
            ListNode*ex=pq.top();
            temp->next=ex;
            pq.pop();
            if(ex->next){
                pq.push(ex->next);
            }
            temp=temp->next;

        }

        return dummy.next;

    }
};
