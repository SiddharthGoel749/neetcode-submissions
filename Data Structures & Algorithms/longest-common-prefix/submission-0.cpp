class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans="";
        int n = strs.size();
        string s= strs[0];
        for(int i=0; i<s.size(); i++){
            
            
            char x= s[i];
            bool check= true;
            for(int j=0; j<n; j++){
                string a= strs[j];
                char y= a[i];
                if(y==x){continue;}
                else{
                    check= false;
                    break;
                }

            }
            if(check==true){
            ans.push_back(x);
            }
            else{
                break;
            }
        }
        return ans;
    }
};