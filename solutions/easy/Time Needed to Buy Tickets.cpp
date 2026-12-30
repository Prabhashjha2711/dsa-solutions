// Title: Time Needed to Buy Tickets
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/time-needed-to-buy-tickets/

    // calculating time for first k-1 element
    for(int i=0 ; i <= k ; i++){
        time = time + min(tickets[k],tickets[i]);
    }

        
    int time = 0;
    // initializing time = 0
    // calculating time for the elements after k
    for(int i=k+1 ; i < n ; i++){
        time = time + min(tickets[k] - 1, tickets[i]);
    }

