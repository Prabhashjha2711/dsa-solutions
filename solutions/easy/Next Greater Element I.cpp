// Title: Next Greater Element I
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/next-greater-element-i/

        vector<int> nge;

        // Traversing nums1
        for(int i = 0 ; i < nums1.size() ; i++){

            nge.push_back(mp[nums1[i]]);
        }

        return nge;
    }
};

