class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>positions;
        for(int i=0;i<nums.size();i++)
        {
            positions[nums[i]]=i;
        }

        for(auto& it:operations)
        {
            int old= it[0];
            int neww=it[1];

            int index=positions[old];
            nums[index]=neww;
            positions.erase(old);
            positions[neww]=index;
        }
        return nums;
    }
};