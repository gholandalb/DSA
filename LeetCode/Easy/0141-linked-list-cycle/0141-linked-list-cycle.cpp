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
        ListNode *pt1 = head;
        if (head == NULL)
            return false;
        ListNode *pt2 = head->next;
        while(pt2 != NULL)
        {
            if (pt2 == pt1)
                return true;
            pt1 = pt1->next;
            
            pt2 = pt2->next;
            if (pt2 == NULL)
                return false;
            pt2 = pt2->next;
        }
        return false;
    }
};