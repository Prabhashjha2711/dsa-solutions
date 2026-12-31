// Title: Majority Element
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/majority-element/

        }

        // Traversing in a map 
        for(auto it : mp){
            if(it.second > (n/2)){
                return it.first;
            }
        }

        // return nothing
        return -1;
        for(int i=0 ; i < n ; i++){
            mp[nums[i]]++;
        // Traversing a given arr

        map<int,int> mp;
        // declaring a map to keep the count of every element

        int n = nums.size();
