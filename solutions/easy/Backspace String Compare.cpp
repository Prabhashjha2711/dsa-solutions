// Title: Backspace String Compare
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/backspace-string-compare/

            s2.push_back(st.top());
            st.pop();
        }

        // return :- compare the both the string
        return (s1 == s2);
        
    }
};
