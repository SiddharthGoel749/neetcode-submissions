class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> s;
        int cnt=0;
        for(int i=0; i<operations.size(); i++){
            string x=operations[i];
            
            if(x=="+"){
               int  a= s.top();
                s.pop();
                int b= s.top();
                s.push(a);
                int c= a+b;
                s.push(c);
                cnt=cnt+c;
            }
            else if(x=="C"){
                int p= s.top();
                s.pop();
                cnt=cnt-p;
            }
            else if(x=="D"){
                int y= s.top();
                int z= y*2;
                s.push(z);
                cnt= cnt+ z;
            }
            else{
                int g= stoi(x);
                s.push(g);
                cnt=cnt+g;
            }
        }
        return cnt;

    }
};