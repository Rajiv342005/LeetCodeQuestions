class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int>copy = nums;
        for(int i=0; i<k; i++){
            for(int j=0; j<nums.size(); j++){
                if(j>0){
                    if(nums[j]>nums[j-1]) copy[j]++;
                }
                if(j<(nums.size()-1)){
                    if(nums[j]<=nums[j+1]) copy[j]--;
                }
            }
            nums = copy;
        }
        return nums;
    }
};