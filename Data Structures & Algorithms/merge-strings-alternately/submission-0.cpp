class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int n=word1.size()+ word2.size();
        string s;
        int x=0;
        int l=0;
        int r=0;
        int cnt1=0;
        int cnt2=0;
        for(int i=0; i<n; i++){
            if(x%2==0){
                if(cnt1<word1.size()){
                    s.push_back(word1[l]);
                    l++;
                    x++;
                    cnt1++;
                    continue;
                }
                else{
                    if(cnt2<word2.size()){
                    s.push_back(word2[r]);
                    cnt2++;
                    r++;
                    continue;
                    }
                    else{
                        return s;
                    }
                }
            }
            if(x%2!=0){
                if(cnt2<word2.size()){
                    s.push_back(word2[r]);
                    r++;
                    x++;
                    cnt2++;
                    continue;
                }
                else{
                    if(cnt1<word1.size()){
                        s.push_back(word1[l]);
                        l++;
                        cnt1++;
                        continue;
                    }
                    else{
                        return s;
                    }
                }
            }

        }
        return s;
    }
};