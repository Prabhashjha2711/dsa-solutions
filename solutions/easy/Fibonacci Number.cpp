// Title: Fibonacci Number
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/fibonacci-number/

class Solution {
public:
    int fib(int n) {
        // Base condition
        if (n == 0){
            return 0;
        }
        if (n == 1){
            return 1;
        }
        
        // Fibonacci Number
        return (fib(n-1) + fib(n-2) );
    }
};
