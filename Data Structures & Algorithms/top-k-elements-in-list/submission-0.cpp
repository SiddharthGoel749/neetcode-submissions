class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        
        int n = nums.size();
        for(int i=0; i<n; i++){
            m[nums[i]]++;
        }
        

        multimap<int,int> a; 
        for(auto const& x : m){
            a.insert({x.second, x.first});
        }
        
        int cnt=k;
        vector<int> ans;
        
        for(auto y = a.rbegin(); y != a.rend(); ++y){
            if(cnt > 0){
                ans.push_back(y->second);
            } else {
                break;
            }
            cnt--;
        }
        return ans;
    }
};