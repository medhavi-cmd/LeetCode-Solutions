class Solution {
public:
    ListNode* reverse(ListNode* head){
        ListNode* prev = NULL;
        ListNode* curr = head;
        while(curr != NULL){
            ListNode* next = curr->next;
            curr -> next = prev;
            prev = curr;
            curr = next;
        }
        return prev;

    }


    ListNode* removeNodes(ListNode* head) {
        // reverse list
        head = reverse(head);

        // maintain max
        ListNode* temp = head;
        ListNode* prev = NULL;

        int maxi = INT_MIN;

        while(temp != NULL){
            if(temp->val < maxi){
                prev->next = temp->next;
            }
            else{
                maxi = temp->val;
                prev = temp;
            }
            temp = temp->next;
        }


        // reverse list
        head = reverse(head);

        // return head;
        return head;

    }
};