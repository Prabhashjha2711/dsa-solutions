// Title: Implement Stack using Queues
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/implement-stack-using-queues/

            return 0;
        }

        int element = q1.front();
        q1.pop();

        return element;
    }

    int top() {

        if(empty()) {
            return 0;
        }

        return q1.front();
    }
};

