// Title: Count Good Cyclic Rotations
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/count-good-cyclic-rotations/

        }
        
        s[s.size()-1] = temp;
    }
    
    
    int countGoodRotations(vector<int>& nums) {
        
        // handling total sum of array
        long long totalSum = 0;
        
        for(int i = 0; i < nums.size(); i++){
