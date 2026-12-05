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
        // ListNode* temp = head;
        // ListNode* first = NULL;
        // ListNode* second = NULL;
        // ListNode* before = NULL;
        // int pos = 1;

        // while(temp!= NULL){
        //     if(pos==left){
        //         first = temp;
        //     }
        //     if(pos== left-1){
        //         before = temp;
        //     }
        //     if(pos == right){
        //         second = temp;
        //     }
        //     temp = temp->next;
        //     pos++;
        // }

        // // reverse ll
        // ListNode* after = second->next;

        // ListNode* curr = first;
        // ListNode* prev = after;

        // while(curr != after) {
        //     ListNode* next = curr->next;
        //     curr->next = prev;
        //     prev = curr;
        //     curr = next;
        // }
        // if(before!=NULL){
        //     before->next = prev;
        // }
        // else{
        //     head = prev;
        // }
        // return head;

        ListNode* dummy = new ListNode(10);
        dummy->next = head;
        // prev stores info about left-1 position
        ListNode* prev = dummy;
        for(int i = 1; i<left; i++){
            prev = prev->next;
        }

        // reverse required nodes only
        ListNode* curr = prev->next;
        for(int i = 0; i<right-left; i++){
            ListNode* next = curr->next;

            curr->next = next->next;

            next->next = prev->next;

            prev->next = next;
        }
        return dummy->next;
        }

};