class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());
        int cnt=0;
        for(int x : s){
            if(s.find(x-1)==s.end()){
            int ans=1;
            while(s.find(x+ans) != s.end()){
                ans++;
            }
            cnt= max(ans, cnt);
        }
        }
        return cnt;
    }
};
