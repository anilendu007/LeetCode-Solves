class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n = nums.size();
        int maxCount = 0;
        int current = 0;
        for (int i = 0; i < n; i++){
            if(nums[i] == 1){
                current++;
                maxCount = max(maxCount, current);
            } else{
                current = 0;
            }
        }
    return maxCount;
    }
};