class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        int n = nums.size();
        vector<int> present(n + 2, 0); 

        for(int i = 0; i < n; i++){

            if(nums[i] > 0 && nums[i] <= n){
                present[nums[i]] = 1; 
            }
        }
        for(int i = 1; i <= n + 1; i++){
            if(present[i] == 0){
                return i;
            }
        }
        
        return 1;
    }
};