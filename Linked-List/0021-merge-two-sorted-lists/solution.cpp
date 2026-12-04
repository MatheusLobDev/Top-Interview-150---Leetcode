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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode mergedList;
        ListNode* head = &mergedList;
        while(list1 != nullptr &&list2 != nullptr){
            if(list1->val <= list2->val || list2 == nullptr){
                
                head->next = new ListNode(list1->val);
                list1 = list1->next;
                head = head->next;
            }else if (list1->val >= list2->val || list1 == nullptr){
                head->next = new ListNode(list2->val);
                list2 = list2->next;
                head = head->next;
            }

        }

        ListNode* restante = list1 != nullptr ? list1 : list2;

        while (restante != nullptr) {
        head->next = new ListNode(restante->val);
        head = head->next;
        restante = restante->next;
        }
        return mergedList.next;
    }
};
