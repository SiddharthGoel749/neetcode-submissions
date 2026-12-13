class Solution {
private:
    bool dfs(int i, vector<int>& v, vector<vector<int>>& m){
        if(v[i]==0){
            return true;
        }
        if(v[i]==-1){
            return false;
        }
        if(m[i].empty()){
            v[i]=0;
            return true;
        }
        v[i]=-1;
        for(int k=0; k<m[i].size(); k++){
              if(dfs(m[i][k], v, m)==false){
                return false;
            }
        }
        v[i]=0;
        return true;
    }
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
       vector<vector<int>> m(numCourses);
       for(int i=0; i<prerequisites.size(); i++){
        m[prerequisites[i][0]].push_back(prerequisites[i][1]);
       }
       vector<int> v(numCourses, 1);
        for(int i=0; i<numCourses; i++){
            if(!dfs(i,v,m)){
                return false;
            }
        }
        return true;
    }
};
