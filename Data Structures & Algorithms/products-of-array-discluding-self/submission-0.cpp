class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int> p;
        int pre=1;
        p.push_back(1);
        for(int i=0; i<n-1; i++){
            pre=pre*nums[i];
            p.push_back(pre);
        }
        vector<int> s;
        int sub=1;
        s.push_back(1);
        for(int i=n-1; i>0; i--){
            sub=sub*nums[i];
            s.push_back(sub);
        }
        vector<int> ans;
        for(int i=0; i<n; i++){
            int x= p[i]*s[n-i-1];
            ans.push_back(x);
        }
        return ans;
    }
};
