class Solution {
private: 
    bool check(string s, int l, int r){
        int x = l;
        int y = r;

        while(x < y){
            if(!isalnum(s[x])){
                x++;
                continue;
            }
            if(!isalnum(s[y])){
                y--;
                continue;
            }
            else if(tolower(s[x]) == tolower(s[y])){
                x++;
                y--;
                continue;
            }
            else{
                return false;
            }
        }
        return true;
    }
public:
    bool validPalindrome(string s) {
        int cnt = 1;
        int l = 0;
        int r = s.size() - 1;
        
        while(l < r){
            if(!isalnum(s[l])){ 
                l++;
                continue;
            }
            if(!isalnum(s[r])){ 
                r--;
                continue;
            }
            if(tolower(s[l]) == tolower(s[r])){
                r--;
                l++;
                continue;
            }
            if(tolower(s[l]) != tolower(s[r])){
                if(cnt > 0){
      
                    if(check(s, l + 1, r)){
                        return true;
                    }
                    
                    else if(check(s, l, r - 1)){
                        return true;
                    }
                    else{
                        return false;
                    }
                }
                else{
                    return false;
                }
            }
        }
        return true;
    }
};