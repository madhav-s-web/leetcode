class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        if (x < 70) {
            int steps = min(70 - x, t / fastRate);
            x += steps;
            t -= steps * fastRate;
        }

        if (x >= 70 && x < 100) {
            int steps = min(100 - x, t / slowRate);
            x += steps;
        }

        return min(x, 100);
    }
};