class Solution {
public:
    string removeKdigits(string num, int k) {
        if (k >= num.length()) return "0";

        stack<char> st;

        for (char ch : num) {
            while (!st.empty() && k > 0 && ch < st.top()) {
                st.pop();
                k--;
            }
            st.push(ch);
        }

        while (k > 0) {
            st.pop();
            k--;
        }

        string ans;
        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        int index = 0;
        while (index < ans.length() && ans[index] == '0') {
            index++;
        }

        ans = ans.substr(index);

        return ans.empty() ? "0" : ans;
    }
};