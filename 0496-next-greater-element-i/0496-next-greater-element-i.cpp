class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int maxElement = *max_element(nums2.begin(), nums2.end());
        vector<int>nextGreater(maxElement+1,-1);
        stack<int>st;
       
        for( int i = nums2.size() -1; i >= 0 ; i-- ){
            
            while(!st.empty() && st.top()<=nums2[i]){
                st.pop();
            }
            if(st.empty()){
                nextGreater[nums2[i]]=-1;
                
                 
            }
            else  nextGreater[nums2[i]]=st.top();
             st.push(nums2[i]);
        }
        vector<int>ans;
        for(int x : nums1){
            ans.push_back(nextGreater[x]);
        }
        return ans;
    }
};