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
    int getDecimalValue(ListNode* head) {
        string binary = "";
        ListNode* temp = head;

        while(temp != NULL) {
            binary += to_string(temp->val);
            temp = temp->next;
        }

        int pos = 1, res = 0;
        for(int i=binary.size()-1; i>=0; i--) {
            char ch = binary[i];
            int digit = ch-'0';
            res += digit*pos;
            pos *= 2;
        }

        return res;
    }
};