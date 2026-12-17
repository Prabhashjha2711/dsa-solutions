// Title: Backspace String Compare
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/backspace-string-compare/

                st.push(t[i]);
            }
        }

        string s2 = "";
        while (!st.empty()) {
            s2.push_back(st.top());
            st.pop();
        }

        return (s1 == s2);
    }
};

