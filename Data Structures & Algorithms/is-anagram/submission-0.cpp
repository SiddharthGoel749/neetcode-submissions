class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char,int> m;
        map<char, int> x;
        if(s.length()!=t.length()){
            return false;
        }
        else{
            for(int i=0; i<s.length(); i++){
                m[s[i]]++;
                x[t[i]]++;
            }
            if(m==x){
                return true;
            }
            else{
                return false;
            }
        }
        
    }
};
