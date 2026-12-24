class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        array<bool,10001> seen{};
        int left=0;
        int currentSum=0;
        int maxScore=0;

        for(int right=0;right < static_cast<int>(nums.size());++right){
            int val = nums[right];
            while(seen[val]){
                seen[nums[left]]=false;
                currentSum-=nums[left];
                ++left;
            }
            seen[val]=true;
            currentSum+=val;
            if(currentSum>maxScore){
                maxScore = currentSum;
            }
        }
        return maxScore;
    }
};
