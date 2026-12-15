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
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode* temp1 = list1, * temp2 = list1;
        int start = a-1, end = b+1;

        while(start) {
            temp1 = temp1->next;
            start--;
        }
        while(end) {
            temp2 = temp2->next;
            end--;
        }

        ListNode* temp3 = list2;
        while(temp3->next != NULL) {
            temp3 = temp3->next;
        }

        temp1->next = list2;
        temp3->next = temp2;
        return list1;
    }
};