class Solution {
public:
    vector<string> fizzBuzz(int n) {
         vector<string>ans(n+1,"-1");

         for(int i=1;i<=n;i++){
            if(i%3==0 && i%5==0)ans.push_back("FizzBuzz");
            else if(i%3==0 )ans.push_back("Fizz");
            else if(i%5==0)ans.push_back("Buzz");
            else {
              string x = to_string(i);
              ans.push_back(x);
            }
         }
         vector<string>main;
         for(string x : ans){
           if(x!="-1") main.push_back(x);
         }

return main;
    }
};