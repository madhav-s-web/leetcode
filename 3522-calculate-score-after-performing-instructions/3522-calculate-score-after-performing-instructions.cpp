class Solution {
public:
    long long calculateScore(vector<string>& instructions, vector<int>& values) {
        int n = instructions.size();
        vector<bool>visited(n,false);
         int i=0;
         long long score =0;
        while(i>=0 && i<n && visited[i]==false){
          if(instructions[i]=="jump"){
            visited[i]= true;
            i = (i + values[i]);
            
          }
          else if(instructions[i]=="add"){
            visited[i]= true;
             score+=values[i];
             i++;
          }
        }
        return score;
    }
};