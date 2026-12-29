class Solution {
public:
    long long findPermutationDifference(string s, string t) {
        unordered_map<char, vector<int>> mpp1;
        for (int i = 0; i < s.length(); i++) {
            mpp1[s[i]].push_back(i);
        }
        unordered_map<char, vector<int>> mpp2;
        for (int i = 0; i < t.length(); i++) {
            mpp2[t[i]].push_back(i);
        }
        long long sum = 0;

        for (char ch = 'a'; ch <= 'z'; ch++) {
            for (int j = 0; j < mpp1[ch].size(); j++) {
                sum += abs(mpp1[ch][j] - mpp2[ch][j]);
            }
        }

        return sum;
    }
};