class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        set<int>st;
        for(int x : nums){
            st.insert(x);
        }

        for(int x:nums){
            string s = to_string(x);
            reverse(s.begin(),s.end());
            int y = stoi(s);
            if(st.find(y)==st.end())return x;
        }
        return -1;
    }
};