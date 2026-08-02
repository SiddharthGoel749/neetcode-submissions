class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char,int> m;
        unordered_map<char,int> n;
        for(int i=0; i<s1.size(); i++){
            char x= s1[i];
            char y= s2[i];
            m[x]++;
            n[y]++;
        }
        int cnt=0;
        int s= s1.size();
        for(int i=s; i<=s2.size(); i++){
            if(m==n){
                return true;
                break;
            }
            else{
                n[s2[i]]++;
                n[s2[i-s]]--;
                if(n.count(s2[i-s])>0 && n[s2[i-s]]==0){
                    n.erase(s2[i-s]);
                }
            }
        }

        return false;

    }
};
