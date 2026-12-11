class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        unordered_map<int,int>mp;
        for(int i:arr)
        {
            mp[i]++;
        }
        vector<int>freq;
        for(auto& it:mp)
        {
            freq.push_back(it.second);
        }

        sort(freq.begin(),freq.end());

        int count =0;
        for(int i:freq)
        {
            if(k>=i)
            {
                k=k-i;
                count++;
            }
            else
            {
                break;
            }
        }
        return freq.size()-count;
    }
};