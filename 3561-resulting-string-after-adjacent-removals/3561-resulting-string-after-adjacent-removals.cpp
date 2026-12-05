class Solution {
public:
    string resultingString(string s) {
          stack<char> st;
       for (int i = 0; i < s.length(); i++) {
          
            if (!st.empty() &&( abs(st.top() - s[i]) == 1 || abs(st.top()-s[i])==25) ) {
                st.pop();
            } else {
                st.push(s[i]);
            }
        }
        
        string k = "";
        while (!st.empty()) {
            k.push_back(st.top()); 
            st.pop();
        }
        
        reverse(k.begin(), k.end());
        return k;
    }
};