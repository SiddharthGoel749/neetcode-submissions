class Solution {
public:
    int trap(vector<int>& height) {
        int n= height.size();
        queue<int> q;
        int sum=0;
        int cnt=0;
        q.push(height[0]);
        int x= height[0];
        int y= 0;
        for(int i=1; i<n; i++){
            
        
            if(height[i]>=x){
                cnt= cnt+ min(height[i], x)*(i-y-1)-sum;
                sum=0;
                q.push(height[i]);
                x= height[i];
                y= i;
                continue;
            }
            else{
                sum=sum+height[i];
            }

        }
        queue<int> w;
        w.push(height[n-1]);
        int a=height[n-1];
        int b=n-1;
        int ans=0;
        int s=0;    
        for(int i=n-2; i>=y; i--){
            if(height[i]>=a){
                ans=ans+min(a,height[i])*(b-i-1)-s;
                s=0;
                w.push(height[i]);
                a=height[i];
                b=i;
            }
            else{
                s=s+height[i];
            }
        }

        return cnt+ans;
        
    }
};
