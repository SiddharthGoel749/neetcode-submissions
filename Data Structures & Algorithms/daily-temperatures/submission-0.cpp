class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int,int>> s;
        vector<int> ans(temperatures.size(), 0);
        for(int i=0; i<temperatures.size(); i++){
            int x= temperatures[i];
            if(!s.empty()){
            while(!s.empty() && x>s.top().first){
                ans[s.top().second]=(i-s.top().second);
                s.pop();

            }
        }
            s.push({temperatures[i], i});
        }
        return ans;
    }
};
