class Solution {
public:
    string intToRoman(int num) {
        static const pair<int, const char*> table[] = {
            {1000, "M"}, {900, "CM"}, {500, "D"}, {400, "CD"},
            {100, "C"},  {90, "XC"},  {50, "L"},  {40, "XL"},
            {10, "X"},   {9, "IX"},   {5, "V"},   {4, "IV"},
            {1, "I"}
        };

        string result;
        result.reserve(16);

        for (const auto& [val, sym] : table) {
            while (num >= val) {
                result += sym;
                num -= val;
            }
        }

        return result;
    }
};
