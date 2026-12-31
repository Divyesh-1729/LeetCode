class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int>all;
        for(int i=0;i<edges.size();i++)
        {
            all.push_back(edges[i][0]);
            all.push_back(edges[i][1]);
        }
        sort(all.begin(),all.end());
        for(int i=0;i<all.size()-1;i++)
        {
            if(all[i]==all[i+1])
            {
                return all[i];
            }
        }
        return 0;
    }
};