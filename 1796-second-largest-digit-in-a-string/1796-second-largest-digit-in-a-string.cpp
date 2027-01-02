class Solution {
public:
    int secondHighest(string s)
    {
        vector<int>nums;
        for(char ch:s)
        {
            if(isdigit(ch))
            {
                nums.push_back(ch-'0');
            }
        }

        set<int>st(nums.begin(),nums.end());
        int maxi=*max_element(st.begin(),st.end());
        int ans=-1;
        for(int i:st)
        {
            if(i<maxi)
            {
                ans=i;
            }
        }

        return ans;
           
    }
};