class Solution {
public:
    string resultingString(string s) {
        stack<char> st;
        string ans = "";

        for (int i = 0; i < s.length(); i++) {
            if (st.empty() || abs(st.top() - s[i]) != 1 && !(s[i] == 'a' && (st.top() == 'z')) &&
                                   !(s[i] == 'z' && (st.top() == 'a'))) {
                                   
                st.push(s[i]);
            }
            else if (!st.empty() && (abs(st.top() - s[i]) == 1 ||
                                   (s[i] == 'a' && st.top() == 'z') ||
                                   (s[i] == 'z' && st.top() == 'a') ) ) {
               
                st.pop();
            }
        }
        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};