// Title: Implement Queue using Stacks
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/implement-queue-using-stacks/

    }
    
    int peek() {
        if(empty()){
            return 0;
        }
        else if(!st2.empty()){
            return st2.top();
        }
        else{
            while(!st1.empty()){
                st2.push(st1.top());
                st1.pop();
            }
            return st2.top();
        }
    }    
};

