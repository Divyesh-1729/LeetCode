class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>mp;
        for(char &ch:s)
        {
            mp[ch]++;
        }
        if(mp.size()<=k)
        {
            return 0;
        }
        vector<int>ans;
        for(auto& it:mp)
        {
            ans.push_back(it.second);
        }
        sort(ans.begin(),ans.end());
        int answer=0;



        int rem=mp.size()-k;

        for(int i=0;i<rem;i++) 
        {
            answer=answer+ans[i];
        }

        return answer;
    }
};