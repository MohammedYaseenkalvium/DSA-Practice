class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n = static_cast<int>(cardPoints.size());
        long long totalSum = 0;
        for (int pts : cardPoints) {
            totalSum += pts;
        }
        if (k >= n) {
            return static_cast<int>(totalSum);
        }

        int windowSize = n - k;
        long long windowSum = 0;
        for (int i = 0; i < windowSize; ++i) {
            windowSum += cardPoints[i];
        }

        long long minWindowSum = windowSum;
        for (int i = windowSize; i < n; ++i) {
            windowSum += cardPoints[i] - cardPoints[i - windowSize];
            if (windowSum < minWindowSum) {
                minWindowSum = windowSum;
            }
        }

        return static_cast<int>(totalSum - minWindowSum);
    }
};
