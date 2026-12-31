class Solution {
public:
    int romanToInt(string s) {
        auto val = [](char c)->int{
            switch(c){
                case 'I': return 1;
                case 'V': return 5;
                case 'X': return 10;
                case 'L': return 50;
                case 'C': return 100;
                case 'D': return 500;
                case 'M': return 1000;
                default: return 0;
            }
        };
        int total = 0;
        int prev = 0;

        for (int i = static_cast<int>(s.size()) - 1; i >= 0; --i) {
    int curr = val(s[i]);
    if (curr < prev) {
        total -= curr;
    } else {
        total += curr;
    }
    prev = curr;
}
        return total;
    }
};
