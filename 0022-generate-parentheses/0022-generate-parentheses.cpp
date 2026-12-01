class Solution {
    void Parentheses(int index, string& temp,vector<string>&ans,  int n , int count ){
        if(count<0 || count>n)return ;
        if(index==2*n ){
            if(count==0)ans.push_back(temp);
            return ;
        }
          temp+="(";
        Parentheses(index+1,temp,ans,n,count+1);
        
        temp.pop_back();
        temp+=")";
         Parentheses(index+1,temp,ans,n,count-1);
          temp.pop_back();

    }
public:
    vector<string> generateParenthesis(int n) {
        int count = 1 ;
        int index=1;
        vector<string>ans;
        string temp="(";
        Parentheses(index,temp,ans,n,count);
        return ans;
    }
};