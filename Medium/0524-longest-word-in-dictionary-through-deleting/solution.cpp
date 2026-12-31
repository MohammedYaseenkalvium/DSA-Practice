class Solution {
public:
    string findLongestWord(string s, vector<string>& dictionary) {
        string best = "";
        int n = static_cast<int>(s.size());

        for (const string& word : dictionary) {
            int m = static_cast<int>(word.size());
            if (m > n) continue;

            int i = 0, j = 0;
            while (i < n && j < m) {
                if (s[i] == word[j]) {
                    ++j;
                }
                ++i;
            }

            if (j == m) {
                if (m > static_cast<int>(best.size()) ||
                    (m == static_cast<int>(best.size()) && word < best)) {
                    best = word;
                }
            }
        }

        return best;
    }
};
