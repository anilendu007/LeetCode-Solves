class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> freq;
        int n = nums.size();
        
        for (int i = 0; i < n; i++) {
            int num = nums[i];
            freq[num]++; // Use 'num', not 'nums'
            if (freq[num] > n / 2) {
                return num; // Return 'num', not 'nums'
            }
        }
        
        return -1; // Fallback return required by C++ compiler
    }
};
