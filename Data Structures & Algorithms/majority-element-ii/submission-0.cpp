class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n= nums.size();
        map<int,int> m;
        for(int i=0; i<n; i++){
            m[nums[i]]++;
        }
        vector<int> ans;
        for (const auto& [key, val] : m){
            if(val>n/3){
                ans.push_back(key);
            }
        }
        return ans;
    }
};