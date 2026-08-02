class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        vector<int> a;
        int ans=0;
        int n = nums.size();
        for(int i=0; i<n; i++){
            if(nums[i]!=val){
                a.push_back(nums[i]);
                ans++;
            }
        }
        nums=a;
        return ans;
    }
};