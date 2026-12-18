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
        ListNode dump, *tail = &dump;
        while (list1 && list2) {
            ListNode** target = (list1->val > list2->val) ? &list2 : &list1;
            tail->next = *target;
            tail = tail->next;
            *target = (*target)->next;
        }
        tail->next = list1 ? list1 : list2;
        return dump.next;
    }
};
