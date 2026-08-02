class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        sort(people.begin(), people.end());
        int l=0;
        int n=people.size();
        int r=n-1;
        int ans=0;
        while(l<=r){
            if(people[l]+people[r]>limit){
                ans++;
                r--;
                continue;
            }
            if(people[l]+people[r]<=limit){
                ans++;
                r--;
                l++;
                continue;
            }
        }
        return ans;
    }
};