class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        int maxLength=0;

        unordered_map<int,int>mpp;

        int i=0;
        int j=0;
        while(i<=j && j<s.length()){
            if(mpp[s[j]]==0){
                mpp[s[j]]++;
                maxLength=max(maxLength,j-i+1);
                j++;
                
            }
            while(mpp[s[j]]!=0){
                mpp[s[i]]--;
                i++;
            }

        }
        return maxLength;
    }
};