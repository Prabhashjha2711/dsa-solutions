// Title: Complement of Base 10 Integer
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/complement-of-base-10-integer/

class Solution {
public:
    int bitwiseComplement(int n) {
        // n ko save kr ke rakhte hai
    int m = n;

    // base reference mask =0 
    int mask = 0;

    // lekin n=0 hua toh, ooska complement 1 hota hai edge case 
    if (n==0){
        return 1;
    }
