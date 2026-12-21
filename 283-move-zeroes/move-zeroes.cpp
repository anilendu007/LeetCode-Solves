class Solution{
public:
   void moveZeroes(vector<int>& nums){
    int n = nums.size();
    int insertPos = 0;
    for ( int i = 0; i < n; i++){
        if(nums[i] != 0){
            swap(nums[insertPos], nums[i]);
            insertPos++;
        }
    }
   }
};