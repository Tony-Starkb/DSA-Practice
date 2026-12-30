class Solution {
public:
    int minSwaps(string s) {
        stack<char> st;

        for(int i=0; i<s.size(); i++) {
            if(s[i] == '[') {
                st.push(s[i]);
            }else {
                if(!st.empty() && st.top() == '[') {
                    st.pop();
                }
            }
        }

        int n = st.size();
        return (n+1)/2;
    }
};