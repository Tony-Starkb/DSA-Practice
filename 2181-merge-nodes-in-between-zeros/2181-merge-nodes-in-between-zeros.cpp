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
    ListNode* mergeNodes(ListNode* head) {
        ListNode* mix = head->next;
        ListNode* nextSum = mix;

        while(nextSum != NULL) {
            int sum = 0;
            while(nextSum->val != 0) {
                sum += nextSum->val;
                nextSum = nextSum->next;
            }

            mix->val = sum;
            nextSum = nextSum->next;
            mix->next = nextSum;
            mix = mix->next;
        }

        return head->next;
    }
};