class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        int n = s.size(), m = p.size();
        if (n < m) return {};
        vector<int> pCount(26, 0), windowCount(26, 0);
        vector<int> result;
        for (int i = 0; i < m; i++) {
            pCount[p[i] - 'a']++;
            windowCount[s[i] - 'a']++;
        }
        if (windowCount == pCount) {
            result.push_back(0);
        }
        for (int i = m; i < n; i++) {
            windowCount[s[i] - 'a']++;         
            windowCount[s[i - m] - 'a']--;     
            if (windowCount == pCount) {
                result.push_back(i - m + 1);
            }
        }

        return result;
    }
};
