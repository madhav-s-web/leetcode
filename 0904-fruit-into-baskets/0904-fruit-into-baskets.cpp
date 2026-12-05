class Solution {
public:
    // Finds the longest subarray containing at most two distinct fruit types.
    int totalFruit(vector<int>& fruits) {
        unordered_map<int, int> mpp;
        int i = 0, maxi = 0;

        for (int j = 0; j < fruits.size(); j++) {
            mpp[fruits[j]]++;

            while (mpp.size() > 2) {
                mpp[fruits[i]]--;
                if (mpp[fruits[i]] == 0) mpp.erase(fruits[i]);
                i++;
            }

            maxi = max(maxi, j - i + 1);
        }

        return maxi;
    }
};