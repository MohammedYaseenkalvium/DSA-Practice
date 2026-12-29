class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int m = s1.size(), n = s2.size();
        if (m > n) return false;

        vector<int> s1Count(26, 0), windowCount(26, 0);


        for (int i = 0; i < m; i++) {
            s1Count[s1[i] - 'a']++;
            windowCount[s2[i] - 'a']++;
        }

        if (windowCount == s1Count) return true;

 
        for (int i = m; i < n; i++) {
            windowCount[s2[i] - 'a']++;        
            windowCount[s2[i - m] - 'a']--;

            if (windowCount == s1Count) return true;
        }

        return false;
    }
};
