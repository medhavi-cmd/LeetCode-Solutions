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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* temp = head;
        ListNode* first = NULL;
        ListNode* second = NULL;
        ListNode* before = NULL;
        int pos = 1;

        while(temp!= NULL){
            if(pos==left){
                first = temp;
            }
            if(pos== left-1){
                before = temp;
            }
            if(pos == right){
                second = temp;
            }
            temp = temp->next;
            pos++;
        }

        // reverse ll
        ListNode* after = second->next;

        ListNode* curr = first;
        ListNode* prev = after;

        while(curr != after) {
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        if(before!=NULL){
            before->next = prev;
        }
        else{
            head = prev;
        }
        return head;
    }
};