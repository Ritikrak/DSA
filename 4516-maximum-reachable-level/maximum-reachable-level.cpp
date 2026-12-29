class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
         if (x >= 70) {
            return min(100, x + t / slowRate);
        }

        int fastLevels = min(70 - x, t / fastRate);

        x += fastLevels;
        t -= fastLevels * fastRate;

        if (x >= 70) {
            int slowLevels = min(100 - x, t / slowRate);
            x += slowLevels;
        }

        return x;
    }
};