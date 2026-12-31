// Title: Remove Nth Node From End of List
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/remove-nth-node-from-end-of-list/

            temp = temp->next;
        while(temp != NULL){
            count++;
        ListNode* temp = head;

        // First traversal :- identify the size of linked list

        int count = 0;
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        }
        
        // storing the size of linkelist
        int size = count;

        // 
        int start = size - n + 1;

        count = 0;
        
        // Edge case: delete head
        if(start == 1) {
