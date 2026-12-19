
class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int sum = 0;
        for (int i = 0; i < cardPoints.size(); i++) {
            sum += cardPoints[i];
        }
        int n = cardPoints.size();
        int w = n - k;
        if (w == 0) return sum;
        int currSum = 0;
        int mini = 0;
        // Calculate the first window
        for (int j = 0; j < w; j++) {
            currSum += cardPoints[j];
        }
        mini = currSum;
        // Slide the window
        for (int j = w; j < n; j++) {
            currSum = currSum - cardPoints[j - w] + cardPoints[j];
            mini = min(mini, currSum);
        }
        return sum - mini;
    }
};
