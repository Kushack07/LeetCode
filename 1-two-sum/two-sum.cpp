class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        int low = 0 ; 
        int high = n-1; 
        for(int i =0 ; i < n ; i++){
            for(int j=i+1;j < n ;j++){
                if(nums[i]+nums[j]==target){
                    return { i,j};
                }
                else if(nums[i]+nums[j]<target){
                    low++;
                }
                else{
                    high--; 
                }
            }
        }
        return {};
    }
};