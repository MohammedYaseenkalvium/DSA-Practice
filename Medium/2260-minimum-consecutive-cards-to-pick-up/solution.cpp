class Solution {
public:
    int minimumCardPickup(vector<int>& cards) {
        unordered_map<int, int> lastSeen;
        int minLen = INT_MAX;

        for (int i = 0; i < static_cast<int>(cards.size()); ++i) {
            int val = cards[i];
            if (lastSeen.find(val) != lastSeen.end()) {
                minLen = min(minLen, i - lastSeen[val] + 1);
            }
            lastSeen[val] = i;
        }

        return minLen == INT_MAX ? -1 : minLen;
    }
};
