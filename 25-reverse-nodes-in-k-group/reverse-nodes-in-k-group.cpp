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
    ListNode* reverseKGroup(ListNode* head, int k) {
        if(head == NULL || k <= 1){
            return head;
        }

        ListNode* temp = head;
        int nodes = 0;

        while(temp != NULL && nodes < k){
            temp = temp->next;
            nodes++;
        }

        if(nodes < k){
            return head;
        }

        ListNode* curr = head;
        ListNode* prev = NULL;
        ListNode* next = NULL;

        int count = 0;

        while(curr != NULL && count < k){
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
            count++;
        }

        if(next != NULL){
            head->next = reverseKGroup(next, k);
        }

        return prev;

    }
};