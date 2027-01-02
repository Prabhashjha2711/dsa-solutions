// Title: Remove Nth Node From End of List
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/remove-nth-node-from-end-of-list/

        }
            temp = temp->next;      // move forward
        for(int i=1 ; i < start - 1 ; i++){

        // return head;
        // delete nodeToDelete;
        // temp->next = nodeToDelete->next;
        // ListNode* nodeToDelete = temp->next;
        // // Delete the target node

        // ListNode* prev = temp;
        // temp = temp->next->next;
        // delete prev->next;

        // return head;

        // Delete the target node
        ListNode* nodeToDelete = temp->next;
        temp->next = nodeToDelete->next;
