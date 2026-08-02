class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        
        int n= nums.size();
        if(k>n){
            int cnt=k%n;
           
            vector<int> left;
        vector<int> right;
        for(int i=0; i<n; i++){
            if(i<n-cnt){
                left.push_back(nums[i]);
            }
            else{
                right.push_back(nums[i]);
            }
        }
        right.insert(right.end(), left.begin(), left.end());
        nums=right;
        }
        
        else{
        int cnt=k;
        vector<int> left;
        vector<int> right;
        for(int i=0; i<n; i++){
            if(i<n-k){
                left.push_back(nums[i]);
            }
            else{
                right.push_back(nums[i]);
            }
        }
        right.insert(right.end(), left.begin(), left.end());
        nums=right;
        }
    }
};