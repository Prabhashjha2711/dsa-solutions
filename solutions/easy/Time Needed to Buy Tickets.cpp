// Title: Time Needed to Buy Tickets
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/time-needed-to-buy-tickets/

            tickets[q.front()]--;   // q mai jo bhi front mai hai oos index par tickets arr mai --- kar do 

            // q ke front mai jo oose agar ticket chaiyee toh queue mai wapas mai insert ho jayuegaa
            if(tickets[q.front()]){
                q.push(q.front());
                q.pop();
            }
            // queeu mai jo front mai kahada hai oose ticket nhi chaiyee
            else{
                q.pop();
            } 
            time++;           
        }

        // return time
        while(tickets[k] != 0){      // jab tak ticket k index par 0 nhi ho jaata hai
        // ticket selling condition

        int time = 0;
        return time;
