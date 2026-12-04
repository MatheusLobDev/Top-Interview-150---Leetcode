/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    bool hasCycle(ListNode *head) {
        ListNode* pt = head;
        while(pt != nullptr && pt->val != 10001 ){
            pt->val = 10001;
            pt = pt->next;
        }

        if(pt == nullptr){
            return false;
        }else{
            return true;
        }

    }
};
